// STATUS: MATCH
// DOES: [Network] Deletes the critical section at offset 0x20c of the object.
#include <windows.h>
struct W_DelHolder {
    char pad_0[0x20c];
    CRITICAL_SECTION cs;
    void w_DeleteCriticalSection();
};
// FUNCTION: 00663570
void W_DelHolder::w_DeleteCriticalSection() {
    DeleteCriticalSection(&cs);
}
