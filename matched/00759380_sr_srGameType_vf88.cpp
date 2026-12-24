// STATUS: MATCH
// DOES: [Economy] Pays a player a reward for helping a team mate, when the help was large enough.
// NAME: sr::srGameType::RewardTeamHelp
// Reward processing uses the receive-money helper also inlined at 00756a50.
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    __forceinline int Lvl() const { return cfg->level; }
    __forceinline bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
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

struct Player;
struct Handle { void* Resolve(); };
struct PlayerHandle { Player* Get(); };
struct TeamKey { bool Matches(const TeamKey* other); };

struct Actor {
    char pad_0[0x1c];
    Handle handle;
    char pad_1d[0x80 - 0x1d];
    TeamKey team;
    char pad_81[0xf90 - 0x81];
    PlayerHandle owner;
    bool Disabled(void* object);
    float GetScale();
};

struct Event {
    float value;
    int reserved;
    Identifier id;
    char pad_58[0xa8 - 0x58];
    bool processed;
    bool skipped;
};

struct Player {
    char pad_0[0x128];
    TeamKey team;
    char pad_129[0x224 - 0x129];
    const wchar_t* name;
    const wchar_t* Name() const { return name; }
    void Adjust(int amount, int reason, int a8);
    WS ReasonName(int reason);
};

struct PlayerList { Player* Find(Identifier* key); };
extern PlayerList* g_players;

namespace sr {
struct srGameType {
    char pad_0[0x19c];
    int minAmount;
    char pad_1a0[0x18];
    int reward;
    float threshold;
    void vf88(Actor* actor, Event* event);
    int FindOther(Identifier* id);
    __forceinline void Apply(Player* p, int amount, bool flag, int reason, Identifier* id, int c, int a8) {
        if (amount < minAmount && amount >= 0)
            return;
        if ((!flag || amount < 0) && id->lo == 0 && id->hi == (int)0x80000000) {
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

// FUNCTION: 00759380
void srGameType::vf88(Actor* actor, Event* event)
{
    if (event->processed || event->skipped)
        return;
    if (event->id.lo == 0 && event->id.hi == (int)0x80000000)
        return;
    if (actor->Disabled(actor->handle.Resolve()))
        return;
    float ratio = event->value / actor->GetScale();
    if (ratio < threshold)
        return;
    Player* p = g_players->Find(&event->id);
    Player* owner = actor->owner.Get();
    if (p->team.Matches(&actor->team) && p != owner) {
        Identifier id;
        Apply(p, reward, false, 26, &id, 0, 1);
        event->processed = true;
    }
}
}
