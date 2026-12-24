// STATUS: MATCH
// DOES: [Loading] Leaves the loading state.
// NAME: LoadingState_Unload
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    int Lvl() const { return cfg->level; } bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_appStateCh;            // 0x1957ba4

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
__forceinline LogChannel* AppStateCh()
{
    LogChannel* ch = g_appStateCh;
    if (!ch) {
        LogLock();
        ch = g_appStateCh;
        if (!ch) {
            static LogChannel s_ch(1, "application-state");
            ch = &s_ch;
            g_appStateCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Retry { void Reset(int ms); };       // 0x6326c0
extern Retry g_retry;                       // 0x127a040
struct Timer { void UpdateElapsed(); };     // 0x671ea0
extern Timer* g_timer;                      // 0x126deec
extern bool g_flag_10fcebc;
extern int g_193e588;
struct Svc {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
};
extern Svc* g_svc;                          // 0x1279074

struct AppState { int d; };
extern AppState g_state_ce0;                // 0x1942ce0
extern AppState g_state_da0;                // 0x1942da0
extern AppState g_state_d20;                // 0x1942d20

struct LoadingState {
    char pad_0[0x234];
    int f234;
    int f238;
    void ResetFlagsAndWait();               // 0x7121f0
    void WorkerLoop(bool b);                // 0x74de10
    bool Unload(AppState* next);
};

// FUNCTION: 007cd9f0
bool LoadingState::Unload(AppState* next)
{
    if (*(volatile int*)&f238 == 1)
        return false;
    LogChannel* ch = AppStateCh();
    if (ch->Enabled())
        Log_FormatMessage(ch, "unloading loading state");
    {
        NetLock lock;
        g_flag_10fcebc = true;
        g_retry.Reset(30000);
        f234 = 1;
        g_timer->UpdateElapsed();
        if (next == &g_state_ce0) {
            ResetFlagsAndWait();
        } else {
            bool b = true;
            // flag read into a local and tested in both arms (cl threads it away): puts `this` in ebp
            int flag = g_193e588;
            if (flag && next == &g_state_da0)
                b = false;
            else if (flag && next == &g_state_d20)
                b = false;
            WorkerLoop(b);
        }
    }
    Svc* sv = g_svc;
    if (next != &g_state_ce0)
        sv->v9();
    return true;
}
