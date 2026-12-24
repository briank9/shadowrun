// STATUS: MATCH
// DOES: [Network] Starts the bandwidth test of a session.
// NAME: Netlib::DyconetConnection::StartBandwidthTest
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

extern int g_useNodeValue;                       // 0x153df28
struct BwCfg { unsigned Get(); };                // 0x65ee60
extern BwCfg g_bwCfg;                            // 0x153df20
struct Ticks { unsigned __int64 v; };
void __cdecl GetTicks(unsigned* out);         // 0x6325a0

#define WITH_STATUS(NAME) \
    static LogObj* volatile cached; \
    LogObj* p = cached; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = cached; \
        if (p == 0) { \
            static LogObj s(1, NAME); \
            p = &s; \
            cached = p; \
        } \
        GetCS()->Leave(); \
    }

struct Net {
    char pad_0[0x68];
    int state;                                   // +0x68
    char pad_6c[0x71c - 0x6c];
    unsigned latency;                            // +0x71c
    char pad_720[0xef0 - 0x720];
    bool testing;                                // +0xef0
    bool finished;                               // +0xef1
    char pad_ef2[0xef8 - 0xef2];
    unsigned __int64 deadline;                   // +0xef8
    unsigned __int64 bytes;                      // +0xf00
    int step;                                    // +0xf08
    void SetTargetBandwidth(unsigned v);         // 0x64c9a0
    void StartBandwidthTest();
};

// FUNCTION: 0064cba0
void Net::StartBandwidthTest()
{
    testing = true;
    finished = false;
    bytes = 0;
    {
        WITH_STATUS("dyconet:bandwidth-test")
        int level = p->cfg->level; if (p->level >= level)
            Log_FormatMessage(p, "starting bandwidth test");
    }
    unsigned target;
    if (g_useNodeValue == 0) {
        target = 256000;
        step = 64000;
    } else {
        target = g_bwCfg.Get();
        step = 16000;
    }
    {
        WITH_STATUS("dyconet:bandwidth-test")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "initial bandwidth target = %d kbps", target / 1000);
    }
    SetTargetBandwidth(target);
    unsigned __int64 end = 0x8000000000000000ui64;
    if (state == 7) {
        unsigned now[2];
        GetTicks((unsigned*)now);
        end = now[0] + latency;
    }
    deadline = end;
}
