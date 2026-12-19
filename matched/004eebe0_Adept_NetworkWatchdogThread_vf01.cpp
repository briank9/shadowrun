// STATUS: 96.3% exact 54/54B; mov eax,[esi+0x14] vs mov ecx,[esi+0x14] at loop bottom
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

// FUNCTION: 004eebe0
namespace Adept {
unsigned int NetworkWatchdogThread::vf01() {
    do {
        if (WaitForSingleObject(hEvent, 100) == 0) {
            field_14 = 1;
        } else {
            Timer_CheckIdleTimeout();
        }
    } while (field_14 == 0);
    return 0;
}
}
