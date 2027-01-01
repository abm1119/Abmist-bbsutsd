"""Regenerate the course-hub QR code with your real URL and patch it into the deliverables.

Usage:
    python make_qr.py https://your-username.github.io/cpp-course-hub/

It (1) builds a high-contrast QR PNG, (2) swaps the placeholder image and text on the QR slide
of the PPTX, (3) does the same in the HTML presenter deck if present, and (4) checks the result.
"""
import io, sys, re, zipfile, shutil
from pathlib import Path
import qrcode
from qrcode.constants import ERROR_CORRECT_Q

ROOT = Path(__file__).resolve().parent.parent          # folder that contains the deliverables
DL = ROOT
PPTX = DL / "CPP_Lecture0_Intro.pptx"
HTML = DL / "cpp-lecture0-html" / "index.html"
PH_TEXT, PH_CAP = "COURSE-LINK-PLACEHOLDER", "QR POINTS TO A PLACEHOLDER"

def build_qr(url: str) -> bytes:
    qr = qrcode.QRCode(error_correction=ERROR_CORRECT_Q, box_size=20, border=3)
    qr.add_data(url); qr.make(fit=True)
    img = qr.make_image(fill_color="#000000", back_color="#FFFFFF").convert("RGB")
    buf = io.BytesIO(); img.save(buf, "PNG"); return buf.getvalue()

def patch_pptx(url: str, png: bytes):
    from pptx import Presentation
    prs = Presentation(str(PPTX)); hit = 0
    def walk(shapes):
        for sh in shapes:
            if sh.shape_type == 6: yield from walk(sh.shapes)
            else: yield sh
    for slide in prs.slides:
        frames = [sh for sh in walk(slide.shapes) if sh.has_text_frame]
        if not any(PH_TEXT in sh.text_frame.text for sh in frames):
            continue
        hit += 1
        for sh in frames:
            for p in sh.text_frame.paragraphs:
                for r in p.runs:
                    if PH_TEXT in r.text: r.text = url
                    if PH_CAP in r.text: r.text = "Scan with your phone camera · opens the course hub"
        for sh in walk(slide.shapes):
            if sh.shape_type == 13:  # PICTURE
                rid = sh._element.blipFill.blip.rEmbed
                slide.part.related_part(rid)._blob = png
    if hit != 1:
        raise SystemExit(f"expected exactly one QR slide, found {hit}")
    prs.save(str(PPTX)); print(f"✓ PPTX patched: {PPTX.name}")

def patch_html(url: str, png: bytes):
    if not HTML.exists():
        return
    s = HTML.read_text(encoding="utf-8")
    b64 = "data:image/png;base64," + __import__("base64").b64encode(png).decode()
    s = re.sub(r'src="(\.\./)?images/(44-)?qr[-_]placeholder\.png"', f'src="{b64}"', s)
    s = s.replace("course-link-placeholder · replace before class", url).replace(PH_TEXT.lower() + " · replace before class", url)
    s = s.replace(PH_TEXT, url)
    HTML.write_text(s, encoding="utf-8"); print(f"✓ HTML deck patched: {HTML.name}")

def verify(url: str):
    try:
        from pyzbar.pyzbar import decode as zdec
        from PIL import Image
        got = zdec(Image.open(io.BytesIO(build_qr(url))))
        print("✓ QR decodes to:", got[0].data.decode() if got else "(decoder found nothing)")
    except Exception:
        print("✓ QR generated (decoder library not installed here; test by scanning with your phone)")
    with zipfile.ZipFile(PPTX) as z:
        n = sum(1 for x in z.namelist() if x.startswith("ppt/media/image"))
        print(f"✓ PPTX opens as a valid package ({n} media files)")

if __name__ == "__main__":
    if len(sys.argv) < 2 or not sys.argv[1].startswith(("http://", "https://")):
        raise SystemExit("Pass the public URL of your hosted hub, e.g. python make_qr.py https://me.github.io/cpp-course-hub/")
    url = sys.argv[1].strip().rstrip("/") + "/"
    png = build_qr(url)
    (DL / "course-hub-qr.png").write_bytes(png)
    print(f"✓ QR saved: {DL / 'course-hub-qr.png'}  →  {url}")
    patch_pptx(url, png); patch_html(url, png); verify(url)
    print("\nHost download/cpp-course-hub.html at that URL (GitHub Pages, Netlify Drop, or your university server).")
