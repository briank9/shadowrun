// STATUS: MATCH
// DOES: [Network] Keeps a connection alive for a given time although no packets arrive.
// NAME: Netlib::Conduit::KeepAlive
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

extern LogObj* g_conduitLog;                     // 0x17b7844

__forceinline LogObj* ConduitLog()
{
    LogObj* p = g_conduitLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_conduitLog;
        if (p == 0) {
            static LogObj s(1, "conduit:status");
            p = &s;
            g_conduitLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct TimeStamp {
    unsigned long time;
    unsigned long hi;
    TimeStamp() {}
    TimeStamp& operator=(const TimeStamp& o) { time = o.time; hi = o.hi; return *this; }
};
TimeStamp __cdecl Now();                          // 0x6325a0

struct Conduit {
    char name[0x1cc];                            // +4
    TimeStamp lastKeepAlive;                     // +0x1d0
    unsigned lastDuration;                       // +0x1d8
    virtual void BuildName();
    void KeepAlive(unsigned count, unsigned duration);
};

// FUNCTION: 0066c290
void Conduit::KeepAlive(unsigned count, unsigned duration)
{
    LogObj* p = ConduitLog();
    if (p->level >= p->cfg->level) {
        if (name[0] == 0)
            BuildName();
        Log_FormatMessage(p, "%s: keeping conduit alive, keep alive count = %u duration = %u", name, count, duration);
    }
    lastKeepAlive = Now();
    lastDuration = duration;
}
