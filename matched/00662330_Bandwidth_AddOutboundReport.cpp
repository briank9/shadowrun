// STATUS: MATCH
// DOES: [Network] Adds the result of a bandwidth test to the list of the last 200.
// NAME: Netlib::BandwidthHistory::AddReport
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
void* __cdecl Mem_Move(void*, const void*, unsigned);   // 0x636b70
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

static LogObj* g_bhLog;                          // 0x153e25c

__forceinline LogObj* BhLog()
{
    LogObj* p = g_bhLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bhLog;
        if (p == 0) {
            static LogObj s(1, "bandwidth-history:report");
            p = &s;
            g_bhLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct NamedObj { int pad_0; const char* name; };
NamedObj* __cdecl Singleton_GetLazy(void);       // 0x632250

struct Report {
    int a;
    int b;
    unsigned bps;                                // +8
    bool success;                                // +0xc
    Report& operator=(const Report& o) { a = o.a; b = o.b; bps = o.bps; success = o.success; return *this; }
    void Format(char* buf, int n) const;         // 0x66a3f0
};

struct BandwidthHistory {
    char pad_0;
    bool dirty;                                  // +1
    char pad_2[0xc - 2];
    unsigned count;                              // +0xc
    Report entries[200];                         // +0x10
    void ComputeSlotThreshold();                 // 0x661ed0
    void AddOutboundReport(const Report& r);
};

// FUNCTION: 00662330
void BandwidthHistory::AddOutboundReport(const Report& r)
{
    char buf[0x15];
    r.Format(buf, 0x15);
    if (count >= 200) {
        Mem_Move(&entries[0], &entries[1], 199 * sizeof(Report));
        count = 199;
    }
    entries[count++] = r;
    dirty = true;
    LogObj* p = BhLog();
    if (p->level >= p->cfg->level) {
        const char* res = r.success ? "success" : "failure";
        NamedObj* o = Singleton_GetLazy();
        Log_FormatMessage(p, "%s: new outbound report: %s on %s at %dkbps",
                          o->name, res, buf, r.bps / 1000);
    }
    ComputeSlotThreshold();
}
