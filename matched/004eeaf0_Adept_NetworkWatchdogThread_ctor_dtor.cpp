// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern int g_watchdog_thread_ptr;

namespace Generic {
struct Thread {
    virtual ~Thread();
    char pad_0[0x18];
};
}

namespace Adept {
struct NetworkWatchdogThread : Generic::Thread {
    virtual ~NetworkWatchdogThread();
    void* hEvent;
};
}

// FUNCTION: 004eeaf0
Adept::NetworkWatchdogThread::~NetworkWatchdogThread()
{
    CloseHandle(hEvent);
    g_watchdog_thread_ptr = 0;
}
