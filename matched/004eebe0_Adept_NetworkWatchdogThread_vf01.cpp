// STATUS: 53.6% loop shape right; original has lea ebx,[ebx] padding, IAT pointer preloaded into edi, and a jmp to the join for the store branch; no source variant fixed it
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);
void Timer_CheckIdleTimeout();

namespace Adept {
struct NetworkWatchdogThread {
    char pad_0[0x14];
    int field_14;
    char pad_18[4];
    void* hEvent;
    unsigned int vf01();
};
}

// FUNCTION: 004eebe0
namespace Adept {
unsigned int NetworkWatchdogThread::vf01() {
    unsigned long r;
    do {
        r = WaitForSingleObject(hEvent, 100);
        if (r == 0) {
            field_14 = 1;
        } else {
            Timer_CheckIdleTimeout();
        }
    } while (field_14 == 0);
    return 0;
}
}
