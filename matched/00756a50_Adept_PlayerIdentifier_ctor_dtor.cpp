// STATUS: MATCH
// DOES: [Economy] Gives money to all players of a team.
// NAME: sr::srGameType::GiveMoneyToTeam
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    __forceinline int Lvl() const { return cfg->level; } __forceinline bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_rmCh;   // 0x1954044

struct WS {
    const wchar_t* s;
    ~WS() throw();                   // 0x40114f
    const wchar_t* Str() const { return s; }
};

struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  int pad_8[(0x48 - 8) / 4];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  virtual void v0();
};

struct Player {
    char pad_0[0x21a];
    char inactive;           // +0x21a
    char pad_21b[0x224 - 0x21b];
    const wchar_t* name;     // +0x224
    char pad_228[0x474 - 0x228];
    int money;               // +0x474
    const wchar_t* Name() const { return name; }
    void Adjust(int amount, int reason, int a8);   // 0x780610
    WS ReasonName(int reason);                     // 0x7809e0
};

struct PlayerList {
    int Count();              // 0x4808c0
    Player* Get(int i);       // 0x480a20
};
struct Team {
    char pad_0[0x1c];
    PlayerList players;       // +0x1c
};

namespace Adept {
struct PlayerIdentifier {
    char pad_0[0x19c];
    int minAmount;            // +0x19c
    void ReceiveMoney(Team* team, int amount, int reason, int a8);
    int FindOther(Identifier* id);
    __forceinline void Apply(Player* p, int amount, int money, bool flag, int reason, Identifier* id, int c, int a8) {
        if (amount < minAmount && amount >= 0)
            return;
        if ((!flag || amount < 0) && id->lo == 0 && id->hi == (int)0x80000000) {
            p->money += money;
            p->Adjust(amount, reason, a8);
            if (!amount)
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
                Log_FormatMessage(ch, "%S,%S,%d,%d", p->Name(), p->ReasonName(reason).Str(), amount, c);
            return;
        }
        FindOther(id);
    }
};

// FUNCTION: 00756a50
void PlayerIdentifier::ReceiveMoney(Team* team, int amount, int reason, int a8)
{
    if (!team)
        return;
    PlayerList* list = &team->players;
    int n = list->Count();
    for (int i = 0; i < n; i++) {
        Player* p = list->Get(i);
        if (!p || p->inactive)
            continue;
        Identifier id;
        Apply(p, amount, 0, false, reason, &id, 0, a8);
    }
}
}
