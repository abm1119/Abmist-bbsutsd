@echo off
:: Run from admin PC. Edit pclist.txt (one hostname per line). Needs psexec (Sysinternals) and the
:: LabCheck folder on a shared path. Each PC runs the scan and drops its JSON into share_folder.
set SHARE=\\ADMINPC\LabCheck
for /f %%p in (pclist.txt) do (
  echo Scanning %%p ...
  psexec \\%%p -s -accepteula python "%SHARE%\labcheck.py" scan --no-push
)
python "%SHARE%\labcheck.py" report
pause
