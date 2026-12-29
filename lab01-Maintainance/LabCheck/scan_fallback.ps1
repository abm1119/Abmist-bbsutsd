# No-Python fallback: lists installed programs + required-software check to reports\<host>.txt
$cfg = Get-Content "$PSScriptRoot\config.json" -Raw | ConvertFrom-Json
$keys = 'HKLM:\SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\*','HKLM:\SOFTWARE\WOW6432Node\Microsoft\Windows\CurrentVersion\Uninstall\*','HKCU:\SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\*'
$apps = Get-ItemProperty $keys -ErrorAction SilentlyContinue | Where-Object DisplayName | Select-Object -ExpandProperty DisplayName
$dir = "$PSScriptRoot\reports"; New-Item -ItemType Directory -Force $dir | Out-Null
$lines = @("Host: $env:COMPUTERNAME  Date: $(Get-Date -Format s)")
$ok = 0
foreach ($s in $cfg.software) {
  $f = $false
  foreach ($a in $s.aliases) { if ($apps -match [regex]::Escape($a)) { $f = $true; break } }
  if (-not $f) { foreach ($c in $s.commands) { if (Get-Command $c -ErrorAction SilentlyContinue) { $f = $true; break } } }
  if ($f) { $ok++ }
  $lines += ("{0,-24} {1}" -f $s.name, $(if ($f) {"OK"} else {"MISSING"}))
}
$lines += "Installed: $ok/$($cfg.software.Count)"
$lines | Tee-Object "$dir\$env:COMPUTERNAME.txt"
if ($cfg.share_folder) { Copy-Item "$dir\$env:COMPUTERNAME.txt" $cfg.share_folder -ErrorAction SilentlyContinue }
