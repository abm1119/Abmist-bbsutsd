@echo off
cd /d "%~dp0"
git pull 2>nul
python labcheck.py report --src "%~dp0reports"
start "" "%~dp0dashboard\index.html"
pause
