@echo off
title LabCheck - Scan this PC
cd /d "%~dp0"
where python >nul 2>nul
if %errorlevel%==0 (
  python labcheck.py scan
) else (
  echo Python not found - using PowerShell fallback...
  powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0scan_fallback.ps1"
)
echo.
pause
