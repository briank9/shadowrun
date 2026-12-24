// STATUS: MATCH
// DOES: [Network] Breaks a running round off and lets LIVE stop taking results.
// NAME: PCNetwork::GameConnection::ResetRound
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_gcCh;

struct Hosting { char on; void OnSessionEnded(); };   // 0x662a30
extern Hosting g_hosting;                    // 0x10fc7f0
extern char g_010fc8c8;

struct Cfg2 { char pad_0[0x20c]; char flag; void SetFlag20D(); };   // 0x634c80

struct GameConn {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool IsHost();                   // +0x20
    char pad_4[0xa94 - 4];
    Cfg2* cfg;                               // +0xa94
    char pad_a98[0xe7c - 0xa98];
    int mode;                                // +0xe7c
    char pad_e80[0x1152 - 0xe80];
    bool started;                            // +0x1152
    bool GetFlag();                          // 0x63d190
    void ResetRoundState();
};

// FUNCTION: 00681370
void GameConn::ResetRoundState()
{
    LogChannel* ch = g_gcCh;
    if (!ch) {
        LogLock();
        ch = g_gcCh;
        if (!ch) {
            static LogChannel s_ch(1, "game-connection");
            ch = &s_ch;
            g_gcCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "reset round");
    if (started) {
        if (cfg->flag != 0)
            cfg->SetFlag20D();
        if (mode == 2 && GetFlag() && IsHost() && g_hosting.on && g_010fc8c8)
            g_hosting.OnSessionEnded();
    }
    started = false;
}
