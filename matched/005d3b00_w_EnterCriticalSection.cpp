// STATUS: MATCH
#include <windows.h>
struct W_Holder {
    char pad_0[0xa98];
    CRITICAL_SECTION cs;
    void w_EnterCriticalSection();
};
// FUNCTION: 005d3b00
void W_Holder::w_EnterCriticalSection() {
    EnterCriticalSection(&cs);
}
