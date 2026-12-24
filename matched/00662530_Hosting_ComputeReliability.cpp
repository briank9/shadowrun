// STATUS: MATCH
// DOES: [Network] Works out in how many of the earlier matches with this machine as the host it stayed to the end.
// NAME: Netlib::HostingHistory::ComputeReliability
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

static LogObj* g_hrLogA;                         // 0x153ef10
static LogObj* g_hrLogB;                         // 0x153eefc

struct HostingHistory {
    char pad_0[0xc];
    unsigned idx;                                // +0xc
    bool flags[0xd8 - 0x10];                     // +0x10
    bool busy;                                   // +0xd8
    char pad_d9[3];
    float reliability;                           // +0xdc
    unsigned good;                               // +0xe0
    void ComputeReliability();
};

// FUNCTION: 00662530
void HostingHistory::ComputeReliability()
{
    unsigned n = idx;
    good = 0;
    reliability = 1.0f;
    if (busy)
        n--;
    if (n > 0) {
        for (unsigned i = 0; i < n; i++) {
            if (flags[i])
                good++;
        }
        reliability = (float)good / (float)n;
        LogObj* p = g_hrLogA;
        if (!p) {
            GetCS()->Enter();
            p = g_hrLogA;
            if (p == 0) {
                static LogObj s(1, "hosting-history:report");
                p = &s;
                g_hrLogA = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "hosting reliability percentage= %f%% (%d out of %d)", reliability * 100.0, good, n);
    } else {
        LogObj* p = g_hrLogB;
        if (p == 0) {
            GetCS()->Enter();
            p = g_hrLogB;
            if (p == 0) {
                static LogObj s(1, "hosting-history:report");
                p = &s;
                g_hrLogB = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "hosting reliability percentage= 100%%, no reports in history");
    }
}
