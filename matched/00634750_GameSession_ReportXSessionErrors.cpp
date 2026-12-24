// STATUS: MATCH
// DOES: [Network] Checks whether LIVE has started to take results of a match.
// NAME: GameSession::UpdateStartReport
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

extern LogObj* g_gsLog3;                         // 0x153b688
extern LogObj* g_gsLog1;                         // 0x153b674

struct XSession {
    bool active;
    bool IsActive() const { return active; }
    void LogWait();                              // 0x668fd0
    bool IsPending();                            // 0x668f70
    int GetResult();                             // 0x668f80
    int GetExtendedError();                      // 0x668f90
    void Reset();                                // 0x668ee0
};

struct OverlappedMgr { void Init(int h); };      // 0x667dc0
extern OverlappedMgr g_overlapped;               // 0x1540600

struct GameSession {
    char pad_0[0x20c];
    bool reported;                               // +0x20c
    char pad_20d[0x3b0 - 0x20d];
    XSession xs;                                 // +0x3b0
    char pad_3b1[0x41c - 0x3b1];
    int handle;                                  // +0x41c
    void ReportXSessionErrors(bool wait);
};

// FUNCTION: 00634750
void GameSession::ReportXSessionErrors(bool wait)
{
    if (!xs.IsActive()) return;
    if (wait) xs.LogWait();
    if (!xs.IsPending()) return;
    int r = xs.GetResult();
    if (r != 0) {
        LogObj* p = g_gsLog3;
        if (p == 0) {
            GetCS()->Enter();
            p = g_gsLog3;
            if (p == 0) {
                static LogObj s3(3, "GameSession");
                p = &s3;
                g_gsLog3 = p;
            }
            GetCS()->Leave();
        }
        int lv = p->cfg->level;
        if (p->level >= lv) {
            Log_FormatMessage(p, "XSessionStart failed with error= %08x, extended error= %08x", r, xs.GetExtendedError());
        }
        LogObj* q = g_gsLog1;
        if (q == 0) {
            GetCS()->Enter();
            q = g_gsLog1;
            if (q == 0) {
                static LogObj s1(1, "GameSession");
                q = &s1;
                g_gsLog1 = q;
            }
            GetCS()->Leave();
        }
        if (q->level >= q->cfg->level) {
            Log_FormatMessage(q, "report period over");
        }
        reported = false;
    } else {
        g_overlapped.Init(handle);
    }
    xs.Reset();
}
