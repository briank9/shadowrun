// STATUS: MATCH
// DOES: [Network] Checks whether LIVE has changed the settings of a session and asks again when needed.
// NAME: GameSession::UpdateModify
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
void __cdecl Log_NetworkSessionInfo(const char* msg, void* info);

extern LogObj* g_gameSessionLog;                 // 0x153b60c

__forceinline LogObj* GameSessionLog()
{
    LogObj* p = g_gameSessionLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_gameSessionLog;
        if (p == 0) {
            static LogObj s(3, "GameSession");
            p = &s;
            g_gameSessionLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Overlapped {
    bool pending;
    bool IsPending() const { return pending; }
    void Wait();                                 // 0x668fd0
    bool IsDone();                               // 0x668f70
    int GetResult();                             // 0x668f80
    int GetExtendedError();                      // 0x668f90
    void Reset();                                // 0x668ee0
};

struct LiveSession {
    char pad_0[0x2e4];
    int flags;                                   // +0x2e4
    int oldFlags;                                // +0x2e8
    int newFlags;                                // +0x2ec
    char pad_2f0[0x3f8 - 0x2f0];
    Overlapped ov;                               // +0x3f8
    char pad_3f9[0x428 - 0x3f9];
    char info[4];                                // +0x428
    void ModifySession(int flags);               // 0x633ff0
    void ModifyMaxPlayers(bool wait);
};

// FUNCTION: 00634180
void LiveSession::ModifyMaxPlayers(bool wait)
{
    if (ov.IsPending()) {
        if (wait)
            ov.Wait();
        if (ov.IsDone()) {
            int r = ov.GetResult();
            if (r == 0) {
                Log_NetworkSessionInfo("Modified the maximum player count or flags of a Live session", info);
                flags = newFlags;
                ov.Reset();
            } else {
                LogObj* p = GameSessionLog();
                if (p->level >= p->cfg->level) {
                    Log_FormatMessage(p, "XSessionModify failed with error= %08x, extended error= %08x", r, ov.GetExtendedError());
                }
                flags = oldFlags;
                ov.Reset();
            }
        }
    } else {
        ModifySession(flags);
    }
}
