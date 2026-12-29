# LabCheck

Lightweight lab software auditor. No dependencies beyond Python 3.8+ (or PowerShell fallback).

## Setup (once)
1. Edit `config.json`: set `lab`, and either `git_repo` (+ `git_branch`) or `share_folder` (e.g. `\\\\ADMINPC\\LabCheck\\reports`), or both.
2. Copy the folder to each PC (USB / network share).

## Daily use
| File | Purpose |
|---|---|
| `scan_pc.bat` | Double-click on a PC: scans, shows missing, saves/pushes report |
| `build_dashboard.bat` | On admin PC: builds `dashboard/index.html` (PC x software matrix) + `matrix.csv` |
| `install_missing.bat` | Run as Admin: winget-installs missing items that have an ID, lists the rest |
| `deploy_to_all_pcs.bat` | Remote scan of all PCs in `pclist.txt` via PsExec |
| `scan_fallback.ps1` | Used automatically when Python is missing |

## Notes
- Detection = registry uninstall entries, then PATH commands (java, python, node, git...).
- Edit aliases / winget IDs in `config.json`. Items with `null` winget (MATLAB, Multisim, Proteus, Vivado, Office, Adobe XD, Packet Tracer, Emu8086, Eclipse, Dev-C++, Flutter) need licensed/manual installers. Verify IDs with `winget search <name>`.
- HTTPS Git auth: set `GIT_TOKEN` env var, or use SSH URL.
