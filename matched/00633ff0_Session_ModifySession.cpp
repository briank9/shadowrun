// STATUS: MATCH
// DOES: [Network] Asks LIVE to change the greatest number of players or the settings of a session.
// NAME: GameSession::Modify
// Session_ModifySession (0x633ff0): calls XSessionModify when the session flags or max-player count changed.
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
extern "C" int __stdcall XSessionModify(void* h, unsigned flags, int maxPublic, int maxPrivate, void* ov);  // 0xbbb3d4

extern LogObj* g_gameSessionLog;                 // 0x153b5f8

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
    void* Get();                                 // 0x668ef0
};

struct LiveSession {
    char pad_0[0x209];
    bool online;                                 // +0x209
    char pad_20a[0x2e0 - 0x20a];
    unsigned maxPlayers;                         // +0x2e0
    unsigned flags;                              // +0x2e4
    unsigned reqFlags;                           // +0x2e8
    unsigned failFlags;                          // +0x2ec
    char pad_2f0[0x340 - 0x2f0];
    int busy;                                    // +0x340
    char pad_344[0x3f8 - 0x344];
    Overlapped ov;                               // +0x3f8
    char pad_3f9[0x41c - 0x3f9];
    void* hSession;                              // +0x41c
    char pad_420[0x464 - 0x420];
    unsigned baseFlags;                          // +0x464
    unsigned lastFlags;                          // +0x468
    void ModifySession(unsigned f);
};

// FUNCTION: 00633ff0
void LiveSession::ModifySession(unsigned f)
{
    reqFlags = f;
    if (!online || busy != 0) {
        flags = f;
        return;
    }
    unsigned m = baseFlags;
    if (!(maxPlayers < flags))
        m |= 0x300;
    if (f == flags && m == lastFlags)
        return;
    if (ov.IsPending())
        return;
    int r = XSessionModify(hSession, m, reqFlags, 0, ov.Get());
    lastFlags = m;
    if (r != 0x3e5) {
        LogObj* p = GameSessionLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "Unable to modify session, error = %08x, extended error = %08x, flags = %08x", r, ov.GetExtendedError(), lastFlags);
        }
        ov.Reset();
        flags = reqFlags;
    } else {
        failFlags = reqFlags;
    }
}
