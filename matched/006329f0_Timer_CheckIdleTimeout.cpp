// STATUS: MATCH
// DOES: [Network] Asks the other machines for 5 seconds of patience when this machine has not served the network for 0.8 seconds.
// NAME: Netlib_WatchdogStep
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
void __cdecl Network_CheckLockHoldTime();

struct CritSec { void EnterWithTimestamp(); };
extern CritSec g_netCritSec;   // 0x127a000

struct LockGuard {
    LockGuard() { g_netCritSec.EnterWithTimestamp(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct RetryState { void Reset(int ms); };
extern RetryState g_retry;     // 0x127a040
extern bool g_netEnabled;      // 0x127a049

struct Tm64 {
    unsigned lo;
    volatile unsigned hi;
};
struct Stamp {
    unsigned lo;
    unsigned hi;
    bool IsSet() const { return !(lo == 0 && hi == 0x80000000); }
};
struct Dur {
    unsigned lo;
    volatile unsigned hi;
};
inline Tm64* w_timeGetTime(Tm64* p) { unsigned long t = timeGetTime(); p->lo = t; p->hi = 0; return p; }
inline Dur Since(const Tm64& now, const Stamp& t) { Dur d; d.lo = now.lo - t.lo; d.hi = 0; return d; }

extern Stamp g_netSession;  // 0x153b258
extern Stamp g_lastActivity;            // 0x153b268
extern Stamp g_lastRetry;               // 0x153b270
extern unsigned g_retryInterval;       // 0x153b278

// FUNCTION: 006329f0
void __cdecl Timer_CheckIdleTimeout()
{
    if (!g_netEnabled) return;
    if (g_netSession.lo == 0 && g_netSession.hi == 0) return;
    Tm64 now;
    w_timeGetTime(&now);
    if (!g_lastActivity.IsSet()) return;
    if (Since(now, g_lastActivity).lo < 800) return;
    if (g_lastRetry.IsSet()) {
        Dur d = Since(now, g_lastRetry);
        if (d.lo < g_retryInterval && g_retryInterval - d.lo != 0) return;
    }
    LockGuard lock;
    g_retry.Reset(5000);
}
