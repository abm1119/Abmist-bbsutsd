@echo off
:: Run as Administrator. Installs missing software that has a winget ID. Others are listed for manual install.
title LabCheck - Install missing
cd /d "%~dp0"
for /f "usebackq tokens=1,2 delims=|" %%a in (`python labcheck.py missing`) do (
  if "%%b"=="" (echo MANUAL : %%a) else (
    echo INSTALL: %%a ^(%%b^)
    winget install --id %%b -e --silent --accept-package-agreements --accept-source-agreements
  )
)
python labcheck.py scan
pause
