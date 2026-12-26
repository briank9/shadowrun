// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the 11 locks of the menu library.
// NAME: XuiLocks_InitAll
#include <windows.h>
extern CRITICAL_SECTION lock_1988504;
extern CRITICAL_SECTION lock_1987238;
extern CRITICAL_SECTION lock_1988548;
extern CRITICAL_SECTION lock_1988530;
extern CRITICAL_SECTION lock_1987280;
extern CRITICAL_SECTION lock_1988650;
extern CRITICAL_SECTION lock_19884e0;
extern CRITICAL_SECTION lock_1988560;
extern CRITICAL_SECTION lock_1987250;
extern CRITICAL_SECTION lock_1988688;
extern CRITICAL_SECTION lock_1987268;
struct CriticalSectionInit {
    CriticalSectionInit();
};

// FUNCTION: 00b74e56
CriticalSectionInit::CriticalSectionInit() {
    InitializeCriticalSection(&lock_1988504);
    InitializeCriticalSection(&lock_1987238);
    InitializeCriticalSection(&lock_1988548);
    InitializeCriticalSection(&lock_1988530);
    InitializeCriticalSection(&lock_1987280);
    InitializeCriticalSection(&lock_1988650);
    InitializeCriticalSection(&lock_19884e0);
    InitializeCriticalSection(&lock_1988560);
    InitializeCriticalSection(&lock_1987250);
    InitializeCriticalSection(&lock_1988688);
    InitializeCriticalSection(&lock_1987268);
}
