// STATUS: MATCH
// DOES: [Economy] Gives money to the player with a given id and writes it to the log; a shared amount is passed on to be split.
// NAME: sr::srGameType::GiveMoneyToPlayer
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
extern LogChannel* g_rmCh;   // 0x1954058

struct WS {
    const wchar_t* s;
    ~WS() throw();                   // 0x40114f
};

struct Player {
    char pad_0[0x224];
    const wchar_t* name;     // +0x224
    char pad_228[0x474 - 0x228];
    int money;               // +0x474
    void Adjust(int amount, int reason, int a8);   // 0x780610
    WS ReasonName(int reason);                     // 0x7809e0
};

struct PlayerList { Player* Find(int key); };      // 0x4ec640
extern PlayerList* g_players;                      // 0x1279074

struct Srm {
    void Forward(Player* p, int a2, int a3, bool a4, int a5, int a6, int a7, int a8);   // 0x754680
    void ReceiveMoney(int key, int a2, int a3, bool a4, int a5, int a6, int a7, int a8);
};

// FUNCTION: 00754af0
void Srm::ReceiveMoney(int key, int a2, int a3, bool a4, int a5, int a6, int a7, int a8)
{
    if (a4 && a2 >= 0) {
        Player* p = g_players->Find(key);
        if (p)
            Forward(p, a2, a3, a4, a5, a6, a7, a8);
        return;
    }
    Player* p = g_players->Find(key);
    if (!p)
        return;
    p->money += a3;
    p->Adjust(a2, a5, a8);
    if (!a2)
        return;
    LogChannel* ch = g_rmCh;
    if (!ch) {
        LogLock();
        ch = g_rmCh;
        if (!ch) {
            static LogChannel s_ch(1, "srm:receivemoney");
            ch = &s_ch;
            g_rmCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%S,%S,%d,%d", p->name, p->ReasonName(a5).s, a2, a7);
}
