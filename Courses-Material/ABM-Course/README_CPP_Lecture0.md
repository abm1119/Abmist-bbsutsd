# C++ Programming — Lecture 0 · Teacher's pack

*Everything in this folder is ready to present. Read the five-minute checklist first.*

---

## 1 · What's in the pack

| File | What it is | Use it for |
|---|---|---|
| `CPP_Lecture0_Intro.pptx` | **The lecture.** 45 slides, fully editable (native text, shapes, icons, photos), speaker notes on every slide. | Presenting in class (PowerPoint → *Slide Show ▸ Use Presenter View*). |
| `cpp-lecture0-html/` (also zipped as `cpp-lecture0-html.zip`) | The same lecture as a **web deck** (Swiss style) with a built-in presenter mode in English: notes, timer, next-slide preview, audience-window sync. Open `index.html` in any browser — no install; keep the `images/` and `assets/` folders next to it. | Rehearsing at home, or presenting if you prefer a browser to PowerPoint. Press `P` for presenter mode, `← →` to move, `Esc` for the overview, `B` for a low-animation mode. |
| `cpp-course-hub.html` | The **course hub** — a mobile-friendly page with the Lecture 0 recap, bookshelf, practice platforms, tools, g++ install guides, Lab 0 handout and roadmap. | Host this online; the QR code on slide 44 points to it (see §3). |
| `tools/make_qr.py` | One-command script that builds the QR code for **your** hub URL and swaps it into the PPTX and the web deck. | Run once, after you host the hub. |
| `README_CPP_Lecture0.md` | This file. | — |

---

## 2 · Five-minute checklist before class

1. **Fonts.** The deck is set in **Segoe UI** and **Cascadia Code** — both are on Windows 10/11 (Cascadia Code ships with Windows Terminal and Visual Studio; if it is missing, install it free from Microsoft's GitHub, or PowerPoint will substitute Consolas). On macOS, PowerPoint will substitute a system sans; line breaks are locked, so nothing re-flows, but the look is closest on Windows.
2. **Presenter view.** Every slide carries timed talking points: a minute budget, 3–5 cues, and a transition line. The whole plan is **52 minutes**, leaving 8 minutes for questions and the unexpected.
3. **Live demo.** Slides 38 and 40 show *real* g++ output captured on the machine this deck was built on (g++ 14.2). If you will type the commands live, have `hello.cpp` saved on the desktop and a terminal open — the exact commands are on slide 38 and in the hub.
4. **The QR code.** Slide 44 currently shows a *placeholder* QR. Do §3 below before the first class — or simply show the hub URL from the browser instead.
5. **Optional portraits.** Wikimedia's servers rate-limited the build machine, so slides 9, 10, 12 and 31 show a clean icon tile where a portrait goes. To fill them, download these files in a normal browser from Wikimedia Commons and send them to me (or any assistant) to drop in: *Ada Lovelace portrait.jpg*, *Commodore Grace M. Hopper, USN (covered).jpg*, *BjarneStroustrup.jpg*, *Scratch logo.svg*. The slides are designed to look finished either way.

---

## 3 · Pointing the QR code at your hub

1. **Host `cpp-course-hub.html`.** Any of these works:
   - *GitHub Pages* (free, 5 minutes): create a repository, upload the file renamed to `index.html`, then Settings ▸ Pages ▸ Deploy from branch. Your URL is `https://<username>.github.io/<repo>/`.
   - *Netlify Drop* (free): drag the folder onto app.netlify.com/drop — instant URL.
   - *Your university server or LMS*: upload the file as a web page.
2. **Run the script** (needs Python 3 with `pip install qrcode python-pptx`):
   ```
   python tools/make_qr.py https://<username>.github.io/<repo>/
   ```
   It regenerates the QR (black on white, high error-correction), replaces the image and the placeholder text in `CPP_Lecture0_Intro.pptx` and in the web deck, saves `course-hub-qr.png`, and verifies the code decodes back to your URL.
3. **Test** by scanning slide 44 with your phone before class.

---

## 4 · The lecture at a glance (52 min)

| Time | Slides | Beat |
|---|---|---|
| 0:00–4:30 | 1–3 | Welcome, the hook ("everything with a chip follows instructions"), today's route |
| 0:04–12:00 | 4–7 | **What a program is** — recipe analogy, 0s and 1s, the ladder of languages |
| 12:00–23:30 | 8–14 | **A short history** — Ada Lovelace → ENIAC → Hopper's compiler → C → Stroustrup → C++23 → the intelligence era |
| 23:30–36:30 | 15–24 | **Why C++** — control without waste, logo wall, games, CUDA, parallel, Arduino, memory, space/medicine, TIOBE |
| 36:30–42:00 | 25–29 | **How programmers think** — three paradigms, same task in three styles, coder vs. engineer, the daily loop |
| 42:00–45:00 | 30–33 | **Scratch teaser** — blocks vs. C++, what Lab 0 builds |
| 45:00–52:30 | 34–40 | **Your first program** — three tools, hello.cpp, the four-stage pipeline, the real terminal session, reading an error |
| 52:30–55:30 | 41–45 | Bookshelf, resources, roadmap, QR, closing |
| 55:30–60:00 | — | Questions / buffer |

---

## 5 · Facts on the slides and where they come from

- **C++ history** (1979 "C with Classes", 1983 the name, 1985 first release, 1998 first ISO standard, three-year cadence since 2011): cppreference.com *History of C++*; B. Stroustrup, *A History of C++: 1979–1991*. The Stroustrup quote on slide 12 is from that paper.
- **Popularity** (slide 24): TIOBE Index, December 2026 — Python 22.49 %, C 12.13 %, Java 9.39 %, C++ 8.04 %, C# 2.99 %, JavaScript 2.72 %.
- **Compile-pipeline numbers** (slide 37): produced by actually compiling the lecture's `hello.cpp` with g++ 14.2.0 — 37,292 lines after preprocessing, 51 lines of assembly, a 2 KB object file and a 17 KB executable.
- **Terminal sessions** (slides 38, 40): real captured output, including the genuine "expected ';' before 'return'" error.
- **Scratch** (MIT Media Lab, 2007), **CUDA** (NVIDIA, 2007), **Dev-C++ 5.11** (2015): official project pages.
- **Photos**: Wikimedia Commons — Curiosity rover self-portrait (NASA/JPL-Caltech/MSSS, public domain); graphics card (PantheraLeo1359531, CC BY 4.0); Utah Data Center (Swilsonmc, CC BY-SA 3.0); game controller (Evan-Amos, public domain); Arduino and TensorFlow logos (public domain). Credits appear on the slides and in the hub.
- **Books**: D. S. Malik *C++ Programming: From Problem Analysis to Program Design* and *…Program Design Including Data Structures*; Tony Gaddis *Starting Out with C++*; B. Stroustrup *Programming: Principles and Practice Using C++* (3rd ed., 2024); *C++ Primer*; S. Meyers *Effective C++*; B. Eckel *Thinking in C++* (free).

---

## 6 · Design system (so your own slides match)

- **Palette** — paper `#F6F3EC`, ink `#141414`, Klein blue `#002FA7` (the single accent), terminal cards `#0F1419`. Dark section pages alternate with paper content pages for rhythm.
- **Type** — Segoe UI (headlines regular, emphasis bold in Klein blue); Cascadia Code for code, labels and page numbers.
- **Texture** — hairlines, mono "kicker" labels (`03 · WHERE IT RUNS`), and dark terminal cards as the only decoration. No gradients, shadows or rounded cards beyond a 6 px radius.
- To add a slide in the same style: duplicate a content slide, keep the kicker/title/footer groups, and change the body.

---

## 7 · How this pack was built (the three skills you linked)

- **ppt-master** (v6.6.0, Quick route) produced the PPTX: 45 hand-authored SVG pages under its closed authoring contract, checked by its quality gate (0 errors, 45/45 passed), speaker notes split per slide, and exported to native editable PowerPoint objects with real hyperlinks on the resources slide. It is the primary artifact.
- **guizang-ppt-skill** (Swiss International style, Klein-blue theme) produced the web deck in `cpp-lecture0-html/`: 45 slides mapped onto its registered layouts, presenter notes keyed per slide with minute budgets (52 min), validated by its `validate-swiss-deck` (passed) and `validate-presenter-mode` scripts. The presenter UI was translated to English; the skill's validator reports three "errors" that only assert the original Chinese timer-button labels — they are not functional problems.
- **dashi-ppt** was installed and its generator exercised (layout queries and scaffolding). Its "code" theme is assembled from finance/research templates (capital matrices, industry chains, Boston quadrants) and could supply at most two compatible layouts per page where its rules require three — so a deck built with it would have bent the content into unrelated shapes. It was deliberately *not* used for the deliverables; the hub page serves the "course kit" purpose better and works on phones.
- The resource hub is a hand-built, self-contained HTML page (no external assets), responsive from phone to projector.
