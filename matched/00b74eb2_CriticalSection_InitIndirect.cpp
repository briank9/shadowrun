// STATUS: MATCH
// DOES: [UI] Destroys the 11 locks of the menu library.
// NAME: XuiLocks_DeleteAll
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
typedef void (__stdcall *PInitCS)(LPCRITICAL_SECTION);
extern PInitCS g_pInitCS;

// FUNCTION: 00b74eb2
void CriticalSection_InitIndirect() {
    PInitCS f = g_pInitCS;
    f(&lock_1988504);
    f(&lock_1987238);
    f(&lock_1988548);
    f(&lock_1988530);
    f(&lock_1987280);
    f(&lock_1988650);
    f(&lock_19884e0);
    f(&lock_1988560);
    f(&lock_1987250);
    f(&lock_1988688);
    f(&lock_1987268);
}
