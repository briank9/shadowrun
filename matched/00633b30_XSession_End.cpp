// STATUS: MATCH
// DOES: [Network] Ends the time in which results of a match are reported to LIVE.
// NAME: GameSession::EndReport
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

extern LogObj* g_gsLog3;                         // 0x153b5b0
extern LogObj* g_gsLog1;                         // 0x153b59c

#define LAZY_LOG(var, g, lvl, name) \
    LogObj* var = g; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

struct PendingList { void ResetIfFlagged(); };   // 0x668740
extern PendingList g_pendingList;                // 0x1540600

struct Overlapped {
    void* Prepare();                             // 0x668ef0
    void Reset();                                // 0x668ee0
    int GetExtendedError();                      // 0x668f90
};
extern "C" int __stdcall XSessionEnd(int hSession, void* ov);   // 0xbbb3ce (ordinal 5332)

struct GameSession {
    char pad_0[0x20c];
    bool busy;                                   // +0x20c
    char pad_20d[0x340 - 0x20d];
    int pending;                                 // +0x340
    char pad_344[0x3d4 - 0x344];
    Overlapped ov;                               // +0x3d4
    char pad_3d5[0x41c - 0x3d5];
    int hSession;                                // +0x41c
    void End();
};

// FUNCTION: 00633b30
void GameSession::End()
{
    g_pendingList.ResetIfFlagged();
    if (pending == 0) {
        int r = XSessionEnd(hSession, ov.Prepare());
        if (r == 0x3e5)
            return;
        LAZY_LOG(p, g_gsLog3, 3, "GameSession")
        int lv = p->cfg->level;
        if (p->level >= lv)
            Log_FormatMessage(p, "XSessionEnd failed with error= %08x, extended error = %08x", r, ov.GetExtendedError());
        ov.Reset();
        LAZY_LOG(q, g_gsLog1, 1, "GameSession")
        if (q->level >= q->cfg->level)
            Log_FormatMessage(q, "report period over");
        busy = false;
    } else {
        busy = false;
    }
}
