// STATUS: MATCH
// DOES: [Network] Serves the network connections and logs when the last time was too long ago.
// NAME: Netlib::NetworkManager::Service
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_netStatusLog3;                  // 0x153b368
extern LogObj* g_netStatusLog4;                  // 0x153b354

#define NET_STATUS_LOG(p, g)                         \
    LogObj* p = g;                                   \
    if (p == 0) {                                    \
        GetCS()->Enter();                            \
        p = g;                                       \
        if (p == 0) {                                \
            static LogObj s(2, "network:status");    \
            p = &s;                                  \
            g = p;                                   \
        }                                            \
        GetCS()->Leave();                            \
    }

extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);

struct ListMgr { void CallEach(); };             // 0x647050
struct Svc2 { void Update(); };                  // 0x6379f0
struct Svc3 { void Process(); };                 // 0x65f100
extern ListMgr* g_listMgr;                       // 0x153ceb4
extern Svc2* g_svc2;                             // 0x153cb1c
extern Svc3 g_svc3;                              // 0x153df20

struct Time {
    unsigned lo;
    int hi;
    bool IsValid() const { return lo != 0 || hi != (int)0x80000000; }
};
struct Dur {
    unsigned lo;
    volatile int hi;
};

struct Elapsed {
    unsigned lo;
    int hi;
};

struct NetMgr {
    char pad_0[0xa];
    bool shutdownPending;                        // +0xa
    char pad_b[0x2c1228 - 0xb];
    Time lastService;                            // +0x2c1228
    Time lastKeepAlive;                          // +0x2c1230
    unsigned keepAliveInterval;                  // +0x2c1238

    void ShutdownAndLogStatus();                 // 0x632ad0
    void CheckServiceInterval();
};

// FUNCTION: 00632c30
void NetMgr::CheckServiceInterval()
{
    Time now;
    now.lo = timeGetTime();
    now.hi = 0;
    Time t = lastService;
    if (t.IsValid()) {
        Elapsed el;
        el.lo = now.lo - t.lo;
        el.hi = 0;
        unsigned elapsed = el.lo;
        if (elapsed > 250) {
            NET_STATUS_LOG(p, g_netStatusLog3)
            int lv = p->cfg->level;
            if (p->level >= lv)
                Log_FormatMessage(p, "network service interval has been too long (%d ms)", elapsed);
            Time k = lastKeepAlive;
            if (k.IsValid()) {
                Dur e2;
                e2.lo = now.lo - k.lo;
                e2.hi = 0;
                unsigned iv = keepAliveInterval;
                if (e2.lo < iv && iv - e2.lo != 0)
                    goto done;
            }
            {
                NET_STATUS_LOG(q, g_netStatusLog4)
                if (q->level >= q->cfg->level)
                    Log_FormatMessage(q, "went too long (%ums) without a service and without an active keep alive",
                                      el);
            }
        }
    }
done:
    lastService = now;
    g_listMgr->CallEach();
    g_svc2->Update();
    g_svc3.Process();
    if (shutdownPending)
        ShutdownAndLogStatus();
}
