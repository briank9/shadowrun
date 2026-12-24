// STATUS: MATCH
// DOES: [Network] Asks LIVE to start taking results of a match.
// NAME: GameSession::StartReport
// Net_StartSessionReport (0x634930): XSessionStart, logs failure or "report period started".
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
extern "C" int __stdcall XSessionStart(void* h, unsigned flags, void* ov);  // ordinal 5318

extern LogObj* g_gameSessionLogA;                // 0x153b6ac
extern LogObj* g_gameSessionLogB;                // 0x153b698

#define LAZY_LOG(var, g, a, n)                  \
    LogObj* var = g;                            \
    if (var == 0) {                             \
        GetCS()->Enter();                       \
        var = g;                                \
        if (var == 0) {                         \
            static LogObj s(a, n);              \
            var = &s;                           \
            g = var;                            \
        }                                       \
        GetCS()->Leave();                       \
    }

struct Overlapped {
    bool pending;
    int GetExtendedError();                      // 0x668f90
    void Reset();                                // 0x668ee0
    void* Get();                                 // 0x668ef0
};

struct LiveSession {
    char pad_0[0x20c];
    bool reporting;                              // +0x20c
    char pad_20d[0x340 - 0x20d];
    int busy;                                    // +0x340
    char pad_344[0x3b0 - 0x344];
    Overlapped ov;                               // +0x3b0
    char pad_3b1[0x41c - 0x3b1];
    void* hSession;                              // +0x41c
    void StartSessionReport();
};

// FUNCTION: 00634930
void LiveSession::StartSessionReport()
{
    if (busy != 0)
        return;
    int r = XSessionStart(hSession, 0, ov.Get());
    if (r != 0x3e5) {
        LAZY_LOG(p, g_gameSessionLogA, 3, "GameSession")
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "XSessionStart failed with error= %08x, extended error = %08x, we will not be able to report results", r, ov.GetExtendedError());
        }
        ov.Reset();
        return;
    }
    LAZY_LOG(p, g_gameSessionLogB, 1, "GameSession")
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "report period started");
    }
    reporting = true;
}
