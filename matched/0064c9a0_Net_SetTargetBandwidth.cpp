// STATUS: MATCH
// DOES: [Network] Sets the bandwidth that a session tries to reach.
// NAME: Netlib::DyconetConnection::SetTargetBandwidth
// Net_SetTargetBandwidth: __thiscall on the Net object; two lazily-created bandwidth-test log objects (one guard word).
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

extern LogObj* g_bwLogA;                         // 0x153d544
extern LogObj* g_bwLogB;                         // 0x153d530

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

struct Net {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xe80 - 0x6fc];
    int mode;                                    // +0xe80
    char pad_e84[0xe98 - 0xe84];
    unsigned target;                             // +0xe98
    int e9c;                                     // +0xe9c
    unsigned ea0;                                // +0xea0
    int ea4;                                     // +0xea4
    int ea8;                                     // +0xea8
    bool eac;                                    // +0xeac
    char pad_ead[0xeb8 - 0xead];
    bool eb8;                                    // +0xeb8
    void SetRecoveryState(Tag a, Tag b);
    const char* Name() const { return name; }
    bool IsHigher(unsigned t) const { return t > target; }         // 0x642190
    void SetTargetBandwidth(unsigned t);
};

// FUNCTION: 0064c9a0
void Net::SetTargetBandwidth(unsigned t)
{
    switch (mode) {
    case 3: {
        bool up = t > target;
        if (!up)
            break;
    }
    case 4:
        SetRecoveryState(Tag(1), Tag(4));
        break;
    case 5: {
        LogObj* p = g_bwLogA;
        ea0 = 64000;
        if (p == 0) {
            GetCS()->Enter();
            p = g_bwLogA;
            if (p == 0) {
                static LogObj s(0, "dyconet:bandwidth");
                p = &s;
                g_bwLogA = p;
            }
            GetCS()->Leave();
        }
        int lv = p->cfg->level;
        if (p->level >= lv) {
            Log_FormatMessage(p, "%s: current bandwidth = %ukbps", Name(), ea0 / 1000);
        }
        SetRecoveryState(Tag(1), Tag(4));
        break;
    }
    }
    LogObj* q = g_bwLogB;
    target = t;
    ea4 = 0;
    ea8 = 0;
    eac = false;
    eb8 = false;
    e9c = 0;
    if (q == 0) {
        GetCS()->Enter();
        q = g_bwLogB;
        if (q == 0) {
            static LogObj s2(1, "dyconet:bandwidth");
            q = &s2;
            g_bwLogB = q;
        }
        GetCS()->Leave();
    }
    if (q->level >= q->cfg->level) {
        Log_FormatMessage(q, "%s: target bandwidth = %ukbps", name, target / 1000);
    }
}
