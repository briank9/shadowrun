// STATUS: MATCH
// DOES: [AI] Leaves the critical section at offset 0xa98 of the object; used by gaia::PathManager::Run.
#include <windows.h>
struct W_Holder {
    char pad_0[0xa98];
    CRITICAL_SECTION cs;
    void w_LeaveCriticalSection();
};
// FUNCTION: 005d3b10
void W_Holder::w_LeaveCriticalSection() {
    LeaveCriticalSection(&cs);
}
