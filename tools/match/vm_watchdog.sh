#!/bin/bash
# vm_watchdog.sh - every 2 min: count console windows / compilers in the VM; close leaked Terminal windows,
# kill compilers stuck > 5 min. Log to matched/log/vm_watchdog.log. Run: bash tools/match/vm_watchdog.sh &
VM=7c5bd206-97a9-4f2d-86e8-824d1d27cb43
LOG="$(dirname "$0")/../../matched/log/vm_watchdog.log"
while true; do
  out=$(perl -e "alarm 90; exec @ARGV" prlctl exec $VM --current-user powershell -NoProfile -Command \
    "\$oc=@(Get-Process OpenConsole -EA 0).Count; \$ch=@(Get-Process conhost -EA 0).Count; \
     \$old=@(Get-Process cl -EA 0 | ? { \$_.StartTime -lt (Get-Date).AddMinutes(-5) }); \
     if (\$oc -gt 0) { Get-Process OpenConsole,WindowsTerminal -EA 0 | Stop-Process -Force }; \
     if (\$ch -gt 40) { Get-Process conhost -EA 0 | ? { \$_.StartTime -lt (Get-Date).AddMinutes(-5) } | Stop-Process -Force }; \
     \$old | Stop-Process -Force; \
     'OpenConsole=' + \$oc + ' conhost=' + \$ch + ' stuck_cl=' + \$old.Count" 2>&1 | tr -d '\r' | tail -1)
  rc=$?
  line="$(date '+%F %T') $out"
  case "$out" in
    *"OpenConsole=0 "*"stuck_cl=0"*) ;;                       # healthy: keep the log short
    *) echo "$line" >> "$LOG" ;;
  esac
  [ $rc -ne 0 ] && echo "$(date '+%F %T') prlctl failed/timeout rc=$rc" >> "$LOG"
  sleep 120
done
