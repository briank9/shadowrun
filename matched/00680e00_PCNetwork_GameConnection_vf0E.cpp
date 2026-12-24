// STATUS: MATCH
// DOES: [Network] Notes that a machine has joined the match.
// NAME: PCNetwork::GameConnection::OnMemberAdded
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

struct NameStr {
    virtual void Update();
    char buf[0x4c];
    const char* CStr() { if (!buf[0]) Update(); return buf; }
};

void Stub_Empty2(void* p);   // 0x72c4c0

struct DyconetConnection {
    void vf0E(char* p);      // 0x63d240
};

struct GameConnection : DyconetConnection {
    char pad_0[0x1148];
    unsigned flags_1148;
    unsigned flags_114c;
    void vf0E(char* p);
};

// FUNCTION: 00680e00
void GameConnection::vf0E(char* p)
{
    DyconetConnection::vf0E(p);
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
        Log_FormatMessage(ch, "add game connection: trunk %s %s %s",
                          ((NameStr*)(p + 0xe4))->CStr(), ((NameStr*)(p + 0x98))->CStr(),
                          ((NameStr*)(p + 0x48))->CStr());
    unsigned bit = 1 << *(int*)(p + 0xdc);
    flags_1148 |= bit;
    if (*(char*)(p + 0x1b0) == 0)
        flags_114c |= bit;
    Stub_Empty2(p);
}
