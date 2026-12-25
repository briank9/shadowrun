// STATUS: MATCH
// DOES: [Network] Waits until enough time has passed for the allowed speed and then sends a piece of data; returns whether that worked.
#include <windows.h>
extern DWORD lastTick;
struct Throttle {
    char reserved[0xa8];
    volatile unsigned rate;
    int Submit(void*, void*);
    bool WaitForFrameBudget(void*, void*);
};

// FUNCTION: 00985970
bool Throttle::WaitForFrameBudget(void* a, void* b) {
    DWORD interval;
    bool ready = false;
    while (!ready) {
        interval = 0x7d0000u / rate;
        ready = GetTickCount() - lastTick > interval;
        if (!ready)
            Sleep(interval / 2);
    }
    lastTick += interval;
    return Submit(a, b) != -1;
}
