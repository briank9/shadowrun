// STATUS: 96.7% LOG_MONEY as plain block (not do-while) fixed all slots and size; left: pure register swap, this in edi and amount in ebx
// DOES: [Economy] Gives a player money. When the payment is to be split, a share rounded to the smallest money step goes to the linked other player (found by id or through the owner) and the rest to this one. Each change is logged.
// NAME: Srm::ReceiveMoney (own name)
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
  bool Valid() const {return lo || hi != (int)0x80000000;}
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

struct PlayerList { Player* Find(const Identifier* id); };  // 0x4ec640
extern PlayerList* g_players;                               // 0x1279074

#define LOG_MONEY(value) { \
    static LogChannel* volatile cache; \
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
}

struct Srm {
    char pad_0[0x19c];
    int minAmount;
    float share;
    void ReceiveMoney(Player*, int, int, bool, int, const Identifier*, int, int);
};

// FUNCTION: 00754680
void Srm::ReceiveMoney(Player* p, int amount, int money, bool split, int reason,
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
