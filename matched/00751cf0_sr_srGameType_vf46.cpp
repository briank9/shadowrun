// STATUS: MATCH
// DOES: [Game modes] Goes to the clean-up after a match on a client, even when a round is still running.
// NAME: sr::srGameType::LeaveMatchInRound
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};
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
extern LogChannel* g_ch;

struct Info { int a, b, c, d; };
struct GameConn { void ResetRoundState(); };   // 0x681370
extern GameConn g_gameConn;
extern int g_netMode;
extern char g_netFlag;

struct srGameTypeBase {
    virtual void Base46();   // placeholder
    void BaseVf46();         // 0x590e50
};

namespace sr {
struct srGameType : srGameTypeBase {
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void GetInfo(Info* out);   // +0x64
    void vf46();
};
}

// FUNCTION: 00751cf0
void sr::srGameType::vf46()
{
    NetLock lock;
    if (g_netMode == 7 && g_netFlag) {
        Info info;
        GetInfo(&info);
        LogChannel* ch = g_ch;
        if (!ch) {
            LogLock();
            ch = g_ch;
            if (!ch) {
                static LogChannel s_ch(1, "game:status");
                ch = &s_ch;
                g_ch = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "GAMEID#%0I64x%0I64x client going to post game cleanup when still inround ", info.a, info.b, info.c, info.d);
        g_gameConn.ResetRoundState();
    }
    BaseVf46();
}
