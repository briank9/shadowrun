// STATUS: MATCH (CritSec ctor calling InitializeCriticalSection)
// DOES: [Core] Sets up the critical section at offset 0 of the object and returns the object.
// FUNCTION: 0x0098ae10
#include <windows.h>
struct CritSec {
  CRITICAL_SECTION cs;
  CritSec();
};
CritSec::CritSec() {
  InitializeCriticalSection(&cs);
}
