// STATUS: MATCH
// DOES: [Debug] Main loop of the thread that watches whether the game still runs.
// NAME: Adept::WatchdogThread::WatchdogLoop
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

namespace Adept {
struct WatchdogThread {
    char reserved[0x14];
    volatile int stop;
    int unused;
    volatile bool active;
    void* event;
    int WatchdogLoop();
};

// FUNCTION: 004eeb50
int WatchdogThread::WatchdogLoop() {
    active = true;
    while (!stop) {
        void* handle = event;
        unsigned long result = WaitForSingleObject(handle, 10000);
        if (stop)
            break;
        if (active && !result) {
            stop = 1;
            active = false;
        }
    }
    return 0;
}
}
