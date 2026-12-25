// STATUS: MATCH
// NAME: Adept::WatchdogThread::~WatchdogThread
// DOES: [Debug] Destroys the thread that watches for a hanging game: waits for its end first and closes its event.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct Thread {
    virtual ~Thread();
    char pad[8];
    void* thread;
    char gap[16];
    void stop();
};
struct WatchdogThread : Thread {
    void* event;
    virtual ~WatchdogThread();
};
extern WatchdogThread* g_watchdog;

// FUNCTION: 004eea40
WatchdogThread::~WatchdogThread() {
    if (thread)
        stop();
    CloseHandle(event);
    g_watchdog = 0;
}
