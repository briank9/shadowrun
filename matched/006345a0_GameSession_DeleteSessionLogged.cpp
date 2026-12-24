// STATUS: MATCH
// DOES: [Network] Checks whether LIVE has deleted a session.
// NAME: GameSession::UpdateDelete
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

extern LogObj* g_sessLog2;                       // 0x153b664
extern LogObj* g_sessLog3;                       // 0x153b650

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

struct SessionRef {
    bool valid;
    bool IsValid() const { return valid; }
    void Release();                              // 0x668fd0
    bool IsActive();                             // 0x668f70
    void* GetError();                              // 0x668f80
    int GetId();                                 // 0x668f90
    void Reset();                                // 0x668ee0
};

struct GameSession {
    char pad_0[0x209];
    bool busy;                                   // +0x209
    char pad_20a[0x15e];
    SessionRef ref;                              // +0x368
    SessionRef& Ref() { return ref; }
    void DeleteSessionLogged(bool release);
};

// FUNCTION: 006345a0
void GameSession::DeleteSessionLogged(bool release)
{
    if (!Ref().IsValid())
        return;
    if (release)
        Ref().Release();
    if (!Ref().IsActive())
        return;
    void* err = Ref().GetError();
    if (err == 0) {
        LAZY_LOG(p, g_sessLog2, 2, "GameSession")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "deleted live session");
    } else {
        LAZY_LOG(p, g_sessLog3, 3, "GameSession")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "XSessionDelete failed with error= %08x, extended error= %08x", err, Ref().GetId());
    }
    Ref().Reset();
    busy = false;
}
