// STATUS: MATCH
// DOES: [App] Loads the "shell" state, the main menu: tells the sound system, resets the running game type and sets the start values of the menu; shows the waiting connection error, if there is one.
// NAME: AppState_LoadShell
void __cdecl Log_Lock(void);                     // 0x471d60
void __cdecl Log_Unlock(void);                   // 0x471d80

struct LogCfg {
    char pad_0[9];
    bool on9, onA, onB;                          // +9..+0xb
    char pad_c[0x6c - 0xc];
    int level;                                   // +0x6c
    int Th() const { return level; }
    bool On(int lvl) const { return (on9 != 0 || onA != 0 || onB != 0) && lvl >= Th(); }
};
struct LogObj {
    LogCfg* cfg;                                 // +0
    int level;                                   // +4
    LogObj(int a, const char* n);                // 0x473140
};
void __cdecl Log_Printf(LogObj* p, const char* fmt, ...);   // 0x472900

extern LogObj* g_appStateLog;                    // 0x1957b74

__forceinline LogObj* AppStateLog()
{
    LogObj* p = g_appStateLog;
    if (p == 0) {
        Log_Lock();
        p = g_appStateLog;
        if (p == 0) {
            static LogObj s(1, "application-state");
            p = &s;
            g_appStateLog = p;
        }
        Log_Unlock();
    }
    return p;
}

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Audio {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Message(const char* s);         // +0x14
    bool enabled;                                // +4
    void SetField138AndRender(int ms);           // 0x67c160
};
extern Audio* g_audio;                           // 0x1278c34

struct Hud {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Reset();                        // +0x1c
};
extern Hud* g_hud;                               // 0x127905c

struct StateDesc { int d; };
extern StateDesc g_shellState;                   // 0x1942da0
extern bool g_connectPending;                    // 0x1942c0c

struct Shell {
    char pad_0[0x1d4];
    float fade;                                  // +0x1d4
    bool b1d8;                                   // +0x1d8
    bool b1d9;                                   // +0x1d9
    char pad_1da[0x214 - 0x1da];
    int sel;                                     // +0x214
    void SetupChannel();                         // 0x70e4e0
    void EnsureParamError();                     // 0x70fd60
    void LoadState(StateDesc* s);
};

// FUNCTION: 007cd1d0
void Shell::LoadState(StateDesc* s)
{
    LogObj* p = AppStateLog();
    if (p->cfg->On(p->level))
        Log_Printf(p, "loading shell state");
    NetLock lock;
    Audio* a = g_audio;
    a->SetField138AndRender(180000);
    if (s == &g_shellState)
        SetupChannel();
    if (a->enabled)
        a->Message("shell state loading");
    if (g_hud)
        g_hud->Reset();
    sel = -1;
    fade = 30.0f;
    b1d8 = false;
    b1d9 = false;
    if (g_connectPending)
        EnsureParamError();
}
