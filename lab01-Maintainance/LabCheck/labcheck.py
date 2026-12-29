#!/usr/bin/env python3
"""LabCheck - lightweight lab software auditor (Windows, Python 3.8+, no dependencies).
  python labcheck.py scan [--no-push]   scan this PC, save + publish report
  python labcheck.py report             build dashboard from collected reports
"""
import argparse, csv, datetime, html, json, os, platform, re, shutil, socket, subprocess, sys, tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
CFG = json.load(open(os.path.join(HERE, "config.json"), encoding="utf-8"))
LOCAL = os.path.join(HERE, "reports")


def programs():
    if platform.system() != "Windows":
        return {}
    import winreg
    base = r"SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall"
    out = {}
    for hive, flag in ((winreg.HKEY_LOCAL_MACHINE, winreg.KEY_WOW64_64KEY),
                       (winreg.HKEY_LOCAL_MACHINE, winreg.KEY_WOW64_32KEY),
                       (winreg.HKEY_CURRENT_USER, 0)):
        try:
            k = winreg.OpenKey(hive, base, 0, winreg.KEY_READ | flag)
        except OSError:
            continue
        for i in range(winreg.QueryInfoKey(k)[0]):
            try:
                s = winreg.OpenKey(k, winreg.EnumKey(k, i))
                n = winreg.QueryValueEx(s, "DisplayName")[0].strip()
                try:
                    v = str(winreg.QueryValueEx(s, "DisplayVersion")[0])
                except OSError:
                    v = ""
                out[n] = v
            except OSError:
                pass
    return out


def hit(alias, low):
    if alias == "git":
        return bool(re.search(r"(^|[^a-z])git([^a-z]|$)", low)) and "github" not in low
    return alias in low


def scan():
    progs = programs()
    res = {}
    for sw in CFG["software"]:
        found = [f"{n} {v}".strip() for n, v in progs.items()
                 if any(hit(a, n.lower()) for a in sw["aliases"])]
        via = "registry" if found else ""
        if not found:
            for c in sw.get("commands", []):
                p = shutil.which(c)
                if p:
                    found, via = [p], "PATH"
                    break
        res[sw["name"]] = {"ok": bool(found), "found": found[:5], "via": via}
    miss = [k for k, v in res.items() if not v["ok"]]
    return {"hostname": socket.gethostname(), "lab": CFG["lab"],
            "time": datetime.datetime.now().isoformat(timespec="seconds"),
            "os": platform.platform(), "total": len(res), "installed": len(res) - len(miss),
            "missing": miss, "software": res}


def save_json(rep, folder):
    os.makedirs(folder, exist_ok=True)
    p = os.path.join(folder, rep["hostname"] + ".json")
    json.dump(rep, open(p, "w", encoding="utf-8"), indent=2, ensure_ascii=False)
    return p


def git(args, cwd=None):
    subprocess.run(["git"] + args, cwd=cwd, check=True)


def push_git(rep):
    repo, br = CFG.get("git_repo", ""), CFG.get("git_branch", "main")
    if not repo:
        return
    tok = os.environ.get("GIT_TOKEN")
    if tok and repo.startswith("https://"):
        repo = repo.replace("https://", f"https://{tok}@", 1)
    tmp = tempfile.mkdtemp(prefix="labcheck_")
    try:
        git(["clone", "--depth", "1", "--branch", br, repo, tmp])
        save_json(rep, os.path.join(tmp, "reports", rep["lab"]))
        git(["add", "."], tmp)
        if not subprocess.run(["git", "status", "--porcelain"], cwd=tmp, capture_output=True, text=True).stdout.strip():
            return
        git(["-c", "user.name=LabCheck", "-c", "user.email=labcheck@local", "commit", "-m",
             f"scan {rep['hostname']} {rep['time']}"], tmp)
        for _ in range(4):
            try:
                git(["pull", "--rebase", "origin", br], tmp)
                git(["push", "origin", br], tmp)
                print("Git: pushed.")
                return
            except subprocess.CalledProcessError:
                pass
        print("Git: push failed (report saved elsewhere).")
    except Exception as e:
        print("Git error:", e)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)


def cmd_scan(a):
    rep = scan()
    print(f"\n{rep['hostname']}: {rep['installed']}/{rep['total']} installed")
    for m in rep["missing"]:
        print("  MISSING:", m)
    print("Saved:", save_json(rep, LOCAL))
    share = CFG.get("share_folder", "")
    if share:
        try:
            save_json(rep, share)
            print("Copied to share:", share)
        except OSError as e:
            print("Share error:", e)
    if not a.no_push:
        push_git(rep)


def cmd_report(a):
    src = a.src or CFG.get("share_folder") or LOCAL
    reps = []
    for r, _, fs in os.walk(src):
        for f in fs:
            if f.endswith(".json"):
                try:
                    d = json.load(open(os.path.join(r, f), encoding="utf-8"))
                    if "software" in d:
                        reps.append(d)
                except (ValueError, OSError):
                    pass
    if not reps:
        sys.exit("No reports found in " + src)
    reps.sort(key=lambda d: d["hostname"].lower())
    names = [s["name"] for s in CFG["software"]]
    out = a.out or os.path.join(HERE, "dashboard")
    os.makedirs(out, exist_ok=True)
    with open(os.path.join(out, "matrix.csv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["Software"] + [r["hostname"] for r in reps] + ["Installed on"])
        for n in names:
            row = ["Y" if r["software"].get(n, {}).get("ok") else "N" for r in reps]
            w.writerow([n] + row + [f"{row.count('Y')}/{len(reps)}"])
    th = "".join(f"<th title='{html.escape(r['time'])}'>{html.escape(r['hostname'])}</th>" for r in reps)
    rows = ""
    for n in names:
        tds, c = "", 0
        for r in reps:
            ok = r["software"].get(n, {}).get("ok")
            c += bool(ok)
            tds += "<td class=y>&#10003;</td>" if ok else "<td class=n>&#10007;</td>"
        rows += f"<tr><td class=l>{html.escape(n)}</td>{tds}<td><b>{c}/{len(reps)}</b></td></tr>"
    summ = "".join(f"<tr><td class=l>{html.escape(r['hostname'])}</td><td>{r['installed']}/{r['total']}</td>"
                   f"<td class=l>{html.escape(', '.join(r['missing']) or 'None')}</td></tr>" for r in reps)
    page = f"""<!doctype html><meta charset=utf-8><title>LabCheck {html.escape(CFG['lab'])}</title>
<style>body{{font:13px Segoe UI,Arial;margin:20px;background:#faf8f4}}h1{{color:#6b3a1f}}
table{{border-collapse:collapse;margin-bottom:30px}}th,td{{border:1px solid #ddd;padding:4px 8px;text-align:center}}
th{{background:#6b3a1f;color:#fff}}.l{{text-align:left}}.y{{color:#1a7f37;background:#e8f6ec}}.n{{color:#c62828;background:#fdeaea}}
@media print{{body{{margin:5px;font-size:9px}}}}</style>
<h1>LabCheck - {html.escape(CFG['lab'])}</h1><p>{len(reps)} PCs | generated {datetime.datetime.now():%Y-%m-%d %H:%M}</p>
<h2>Software matrix</h2><table><tr><th>Software</th>{th}<th>Total</th></tr>{rows}</table>
<h2>Missing per PC</h2><table><tr><th>PC</th><th>Installed</th><th>Missing</th></tr>{summ}</table>"""
    open(os.path.join(out, "index.html"), "w", encoding="utf-8").write(page)
    print(f"Dashboard: {os.path.join(out, 'index.html')}  ({len(reps)} PCs)")


def cmd_missing(a):
    rep = scan()
    ids = {s["name"]: s.get("winget") for s in CFG["software"]}
    for m in rep["missing"]:
        print(f"{m}|{ids.get(m) or ''}")


if __name__ == "__main__":
    p = argparse.ArgumentParser()
    sp = p.add_subparsers(dest="cmd")
    s = sp.add_parser("scan"); s.add_argument("--no-push", action="store_true")
    r = sp.add_parser("report"); r.add_argument("--src"); r.add_argument("--out")
    sp.add_parser("missing")
    a = p.parse_args()
    if a.cmd == "report":
        cmd_report(a)
    elif a.cmd == "missing":
        cmd_missing(a)
    else:
        cmd_scan(a if a.cmd else argparse.Namespace(no_push=False))
