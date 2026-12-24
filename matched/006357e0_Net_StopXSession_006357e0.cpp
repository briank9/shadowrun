// STATUS: MATCH
// DOES: [Network] Checks whether LIVE has finished taking the results of a match.
// NAME: GameSession::UpdateEndReport
// Net_StopXSession (0x6357e0): waits for / checks the overlapped XSessionEnd, logs failure or resets pending flags,
// logs "report period over" and clears the reporting flags.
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

extern LogObj* g_gameSessionLogA;                // 0x153b74c
extern LogObj* g_gameSessionLogB;                // 0x153b738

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
    void LogWait();                              // 0x668fd0
    bool IsDone();                               // 0x668f70
    int Result();                                // 0x668f80
    int GetExtendedError();                      // 0x668f90
    void Reset();                                // 0x668ee0
};

struct Pend { void SetPending(); };              // 0x63b2f0
extern Pend* g_pend[4];                          // 0x153cdc0

struct LiveSession {
    char pad_0[0x20c];
    bool reporting;                              // +0x20c
    bool reported;                               // +0x20d
    bool hasPending;                             // +0x20e
    char pad_20f[0x3d4 - 0x20f];
    Overlapped ov;                               // +0x3d4
    void StopXSession(bool wait);
};

// FUNCTION: 006357e0
void LiveSession::StopXSession(bool wait)
{
    bool pend = ov.pending;
    if (!pend)
        return;
    if (wait)
        ov.LogWait();
    if (!ov.IsDone())
        return;
    int r = ov.Result();
    if (r != 0) {
        LAZY_LOG(p, g_gameSessionLogA, 3, "GameSession")
        int t = p->cfg->level;
        if (p->level >= t)
            Log_FormatMessage(p, "XSessionStop failed with error= %08x, extended error= %08x", r, ov.GetExtendedError());
    } else if (hasPending) {
        for (int i = 0; i < 4; i++)
            if (g_pend[i])
                g_pend[i]->SetPending();
        hasPending = false;
    }
    LAZY_LOG(p, g_gameSessionLogB, 2, "GameSession")
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "report period over");
    reporting = false;
    reported = false;
    ov.Reset();
}
