// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Main loop of the thread that watches the network; it wakes up every 0.1 seconds.
// NAME: Adept::NetworkWatchdogThread::Run
// FILLER: The comparison with _ReadWriteBarrier() in both branches makes no code; it only selects eax.
// FUNCTION: 004eebe0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);
void Timer_CheckIdleTimeout();

namespace Adept {
struct NetworkWatchdogThread {
    char pad_0[0x14];
    volatile int field_14;
    char pad_18[4];
    void* hEvent;
    unsigned int vf01();
};
}

namespace Adept {
unsigned int NetworkWatchdogThread::vf01() {
    do {
        if (WaitForSingleObject(hEvent, 100) == 0) {
            field_14 = 1;
        } else {
            Timer_CheckIdleTimeout();
        }
        int x = field_14; if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if (x) break; } while (true); // FILLER: see the header
    return 0;
}
}
