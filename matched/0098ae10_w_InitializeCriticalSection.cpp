// STATUS: MATCH (CritSec ctor calling InitializeCriticalSection)
// FUNCTION: 0x0098ae10
#include <windows.h>
struct CritSec {
  CRITICAL_SECTION cs;
  CritSec();
};
CritSec::CritSec() {
  InitializeCriticalSection(&cs);
}
