// STATUS: MATCH
// DOES: [Economy] Ends the round for the teams: counts the win and pays the prize money for winning or losing.
// NAME: sr::srGameType::AwardRound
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
extern LogChannel* g_rmCh;   // 0x1954058

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    const wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    const wchar_t* Str() const { return s; }
};

// Keeping lo volatile preserves the identifier initialization in each loop.
struct Pair { volatile int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  int pad_8[(0x48 - 8) / 4];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  bool Valid() const { return lo || hi != (int)0x80000000; }
  virtual void v0();
};

struct Player;
template<class T> struct Handle {
    int value;
    T* Get();                                      // 0x71ea70
    T* GetPlayer();                                // 0x71eac0
};
struct Link {
    char pad_0[0xf90];
    Handle<Player> player;
};
struct Owner {
    char pad_0[0x314];
    Handle<Link> link;
};
struct Player {
    char pad_0[0x11c];
    Handle<Owner> owner;
    char pad_120[0x224 - 0x120];
    const wchar_t* name;
    char pad_228[0x474 - 0x228];
    int money;
    const wchar_t* Name() const { return name; }
    void Adjust(int amount, int reason, int extra);  // 0x780610
    WS ReasonName(int reason);                      // 0x7809e0
};

struct PlayerList { Player* Find(const Identifier*); }; // 0x4ec640
extern PlayerList* g_players; // 0x1279074
extern LogChannel* g_winCh;   // 0x195406c
struct Entry {
  char pad[0x10];
  Identifier id;
};
struct Roster {
  int Count();       // 0x4808c0
  Entry* Get(int);   // 0x480a20
};
struct TeamId {
  int value;
  int Value() const { return value; }
  bool IsWinner(int); // 0x4e9f90
};
struct Team {
  char pad[0x1c];
  Roster players;
  char pad1d[0x2c - 0x1d];
  TeamId id;
  char pad30[0x54 - 0x30];
  int wins;
  int Wins() const { return wins; }
  int round;
};
struct GameId { unsigned __int64 lo, hi; };

#define LOG_MONEY(value) do { \
    static LogChannel* cache; \
    LogChannel* ch = cache; \
    if (!ch) { \
        LogLock(); \
        ch = cache; \
        if (!ch) { \
            static LogChannel channel(1, "srm:receivemoney"); \
            ch = &channel; \
            cache = ch; \
        } \
        LogUnlock(); \
    } \
    if (ch->Enabled()) \
        Log_FormatMessage(ch, "%S,%S,%d,%d", p->Name(), p->ReasonName(reason).Str(), value, detail); \
} while (0)


namespace sr {
struct srGameType {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void GetGameId(GameId&); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual int TeamCount();
  char pad4[0xc8 - 4];
  int round;
  char padcc[0x198 - 0xcc];
  int bonus;
  int minAmount;
  float share;
  void ReceiveMoney(Player*, int, int, bool, int, const Identifier*, int, int); // 0x754680
  void Apply(Player*, int, int, bool, int, const Identifier*, int, int);
  int Round() const { return round; }
  Team* GetTeam(int); // 0x4e70e0
  void vf92(int, int, int, int, int);

  __forceinline void Award(Entry* entry, const int& value, int reason, int extra, const Identifier& source, bool split) {
    int amount = value;
    Player* p = g_players->Find(&entry->id);
    if (!p) return;
    if (!split || amount < 0) {
      p->Adjust(amount, reason, extra);
      if (!amount) return;
      LogChannel* ch = g_rmCh;
      if (!ch) {
        LogLock();
        ch = g_rmCh;
        if (!ch) {
          static LogChannel money(1, "srm:receivemoney");
          ch = &money;
          g_rmCh = ch;
        }
        LogUnlock();
      }
      if (ch->Enabled())
        Log_FormatMessage(ch, "%S,%S,%d,%d", p->Name(), p->ReasonName(reason).Str(), amount, 0);
    } else {
      Apply(p, amount, 0, true, reason, &source, 0, extra);
    }
  }
};

// Split path from 0x754680. This folds out here but accounts for the EH state gaps.
__forceinline void srGameType::Apply(Player* p, int amount, int money, bool split, int reason,
                       const Identifier* id, int detail, int extra) {
    if (amount < minAmount && amount >= 0)
        return;
    if ((!split || amount < 0) && !id->Valid()) {
        p->money += money;
        p->Adjust(amount, reason, extra);
        if (amount)
            LOG_MONEY(amount);
        return;
    }
    Player* other = 0;
    if (id->Valid()) {
        other = g_players->Find(id);
    } else {
        Owner* owner = p->owner.Get();
        if (owner) {
            Link* link = owner->link.Get();
            if (link)
                other = link->player.GetPlayer();
        }
    }
    if (other) {
        int part = (int)(share * amount);
        int rem = part % minAmount;
        part += rem < minAmount * 0.5f ? -rem : minAmount - rem;
        int rest = amount - part;
        p->money += money / 2;
        p->Adjust(rest, reason, extra);
        if (amount)
            LOG_MONEY(rest);
        Identifier empty;
        ReceiveMoney(other, part, money / 2, true, 1, &empty, 0, extra);
    } else {
        p->money += money;
        p->Adjust(amount, reason, extra);
        if (amount)
            LOG_MONEY(amount);
    }
}

#undef LOG_MONEY

// FUNCTION: 00756fa0
void srGameType::vf92(int winner, int winAmount, int lossAmount, int winReason, int lossReason)
{
  for (int i = 0; i < TeamCount(); ++i) {
    Team* team = GetTeam(i);
    if (team->id.IsWinner(winner)) {
      ++team->wins;
      team->round = Round();
      GameId id;
      GetGameId(id);
      LogChannel* ch = g_winCh;
      if (!ch) {
        LogLock();
        ch = g_winCh;
        if (!ch) {
          static LogChannel wins(1, "srm:teamwins");
          ch = &wins;
          g_winCh = ch;
        }
        LogUnlock();
      }
      if (ch->Enabled())
        Log_FormatMessage(ch, "%0I64x%0I64x,%d,%d,%d", id.lo, id.hi, Round(), team->Wins(), team->id.Value());
      Roster* list = &team->players;
      int count = list->Count();
      for (int j = 0; j < count; ++j) {
        Award(list->Get(j), winAmount, winReason, 1, Identifier(), false);
        Award(list->Get(j), bonus, 0x16, 0, Identifier(), false);
      }
    } else {
      Roster* list = &team->players;
      int count = list->Count();
      for (int j = 0; j < count; ++j) {
        Award(list->Get(j), lossAmount, lossReason, 0, Identifier(), false);
        Award(list->Get(j), bonus, 0x16, 0, Identifier(), false);
      }
    }
  }
}
}
