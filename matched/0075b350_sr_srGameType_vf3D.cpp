// STATUS: MATCH (J_ joins in the log blocks and on the 0x754af0 call pick registers)
// DOES: [Economy] Pays the reward for a kill; the amount depends on the victim and is shared by the damage done.
// NAME: sr::srGameType::RewardKill
// Distribute a game event's rewards by each player's share of the total.
void LogLock();
void LogUnlock();
struct LogCfg { char pad0[9]; char a, b, c; char padC[0x60]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);
    __forceinline int Lvl() const { return cfg->level; }
    __forceinline bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel*, const char*, ...);

struct Text {
    const wchar_t* s;
    ~Text() throw();
    const wchar_t* Str() const { return s; }
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct ReasonText {
    const wchar_t* Str() const { return s; }
    const wchar_t* s;
    ~ReasonText() {
        if (s && !InterlockedDecrement((long*)s - 1))
            Mem_FreeOrRelease((long*)s - 1, g_heap);
    }
};

struct IdKey {
    int lo, hi;
    IdKey() : lo(0), hi(0x80000000) {}
    bool Valid() const { return lo || hi != (int)0x80000000; }
    bool operator==(const IdKey& id) const { return lo == id.lo && hi == id.hi; }
};
struct IdHead {
    virtual void Format();
    char name[0x44];
    IdHead() { name[0] = 0; }
};
struct Identifier : IdKey, IdHead {
    virtual void Format();
    Identifier() {}
    Identifier(const Identifier&);
    Identifier& operator=(const Identifier&);
    bool operator!=(const Identifier&) const;
    bool IsDefault() const;
    __forceinline void Set(const Identifier& id) { const IdKey* p = &id; lo = p->lo; hi = p->hi; name[0] = 0; }
    __forceinline bool Same(const Identifier& id) const { const IdKey* p = &id; return lo == p->lo && hi == p->hi; }
};

struct Team {
    unsigned key;
    bool Friendly(const Team&) const;
};
struct Actor;
struct ActorRef { unsigned id; Actor* Get(); };
struct Player {
    char pad0[0x10];
    Identifier id;
    char pad60[0x11c - 0x60];
    ActorRef owner;
    char pad120[8];
    Team team;
    char pad12c[4];
    Identifier other;
    char pad180[0x224 - 0x180];
    const wchar_t* name;
    char pad228[0xc];
    int status;
    char pad238[0x46c - 0x238];
    float progress;
    int pad470;
    int money;
    const wchar_t* Name() const { return name; }
    void Adjust(int amount, int reason, int extra);
    // Both are 0x7809e0; the ReasonText temporary has inlined cleanup.
    Text ReasonName(int reason);
    ReasonText ReasonTextFor(int reason);
};
struct PlayerList { Player* Find(const Identifier&); };
extern PlayerList* g_players;

#define LOG_MONEY(reasonName, value) do { \
    static LogChannel* cache; \
    LogChannel* ch = cache; \
    if (!ch) { \
        LogLock(); \
        ch = *(LogChannel* volatile*)&cache; \
        if (!ch) { \
            static LogChannel channel(1, "srm:receivemoney"); \
            ch = &channel; \
            cache = ch; \
        } \
        LogUnlock(); \
    } \
    if (ch->Enabled()) \
        Log_FormatMessage(ch, "%S,%S,%d,%d", p->name, p->reasonName(reason).s, value, detail); \
} while (0)
#define LOG_OUTER(reasonName, value) do { \
    static LogChannel* cache; \
    LogChannel* ch = cache; \
    if (!ch) { \
        LogLock(); \
        ch = *(LogChannel* volatile*)&cache; \
        if (!ch) { \
            static LogChannel channel(1, "srm:receivemoney"); \
            ch = &channel; \
            cache = ch; \
        } \
        LogUnlock(); \
    } \
    if ((J_(ch->cfg->a) || ch->cfg->b || ch->cfg->c) && ch->level >= ch->Lvl()) \
        Log_FormatMessage(ch, "%S,%S,%d,%d", p->Name(), p->reasonName(reason).Str(), value, detail); \
} while (0)
// Same block, tuned per use: cl assigns registers from these uses.
#define LOG_FIRST(reasonName, value) do { \
    static LogChannel* cache; \
    LogChannel* ch = cache; \
    if (!ch) { \
        LogLock(); \
        ch = *(LogChannel* volatile*)&cache; \
        if (!ch) { \
            static LogChannel channel(1, "srm:receivemoney"); \
            ch = &channel; \
            cache = ch; \
        } \
        LogUnlock(); \
    } \
    if ((J_(ch->cfg->a) || J_(ch->cfg->b) || J_(ch->cfg->c)) && ch->level >= ch->Lvl()) \
        Log_FormatMessage(ch, "%S,%S,%d,%d", p->Name(), J_(p->reasonName(reason).Str()), value, detail); \
} while (0)

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Contribution {
    Contribution *next, *prev;
    float value;
    int padC;
    Identifier player;
    Identifier other;
    char padB0;
    bool assist, alternate;
    char padB3[5];
    int detail;
};
struct Type { bool Is(int); };
extern int g_actorType;
struct PlayerRef { unsigned id; Player* Get(); };
struct Model;
struct ModelRef { unsigned id; Model* Get(); };
struct Actor {
    char pad0[8];
    Type* type;
    char padC[0x10];
    ModelRef model;
    char pad20[0x60];
    Team team;
    char pad84[0x2d0 - 0x84];
    int state;
    char pad2d4[0x314 - 0x2d4];
    ActorRef linked;
    char pad318[0xe80 - 0x318];
    Contribution* head;
    unsigned count;
    float total;
    int padE8c;
    Identifier last;
    char padEe0[0xf38 - 0xee0];
    int detail;
    unsigned short code;
    char padF3e[0xf90 - 0xf3e];
    PlayerRef player;
    bool Eligible(Model*);
    bool Special();
    void ResetContributions();
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

namespace sr {
struct srGameType {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V16(v5) V16(v6) V16(v7)
    V4(v8) virtual void vf84();
    virtual int vf85();
    virtual void vf86(Actor*, int&, bool, int&);
    virtual void vf87();
    V16(v9) V4(va) V4(vb)
    virtual void vfA0(const Identifier&, const Identifier&, unsigned, unsigned, int);
    char pad4[0x5b - 4];
    bool enabled;
    char pad5c[0x150 - 0x5c];
    int base, amount5, amount6, amount7, amount8, amount9;
    float assistScale;
    char pad16c[0x19c - 0x16c];
    int minimum;
    float partnerShare;
    char pad1a4[0x1b4 - 0x1a4];
    float friendlyScale;
    void ReceiveMoney(const Identifier&, int, int, bool, int, const Identifier&, int, int);
    void ReceiveMoney(Player*, int, int, bool, int, const Identifier&, int, int);
    // Inlined bodies of 0x754680 and 0x754af0.
    __forceinline void Pay(Player* p, int amount, int money, bool split, int reason,
                           const Identifier& id, int detail, int extra) {
        if (amount < minimum && amount >= 0) return;
        if ((!split || amount < 0) && !id.Valid()) {
            p->money += money;
            p->Adjust(amount, reason, extra);
            if (amount) LOG_FIRST(ReasonTextFor, amount);
            return;
        }
        Player* partner = 0;
        if (id.Valid()) {
            partner = g_players->Find(id);
        } else {
            Actor* owner = p->owner.Get();
            if (owner) {
                Actor* link = owner->linked.Get();
                if (link) partner = link->player.Get();
            }
        }
        if (partner) {
            int part = (int)(partnerShare * amount);
            int rem = part % minimum;
            part += rem < minimum * 0.5f ? -rem : minimum - rem;
            int rest = amount - part;
            p->money += money / 2;
            p->Adjust(rest, reason, extra);
            if (amount) LOG_MONEY(ReasonName, rest);
            ReceiveMoney(partner, part, money / 2, true, 1, Identifier(), 0, extra);
        } else {
            p->money += money;
            p->Adjust(amount, reason, extra);
            if (amount) LOG_MONEY(ReasonName, amount);
        }
    }
    __forceinline void Pay(const Identifier& key, int amount, int money, bool split, int reason,
                           const Identifier& id, int detail, int extra) {
        if (!split || amount < 0) {
            Player* p = g_players->Find(key);
            if (!p) return;
            p->money += money;
            p->Adjust(amount, reason, extra);
            if (!amount) return;
            LOG_OUTER(ReasonName, amount);
            return;
        }
        Player* p = g_players->Find(key);
        if (p) Pay(p, amount, money, split, reason, id, detail, extra);
    }
    void vf3D(Actor*, bool);
};

// FUNCTION: 0075b350 ?vf3D@srGameType@sr@@QAEXPAUActor@@_N@Z
void srGameType::vf3D(Actor* actor, bool special)
{
    bool active = enabled;
    if (!active || !actor || !actor->type->Is(g_actorType)) return;
    Player* linkedPlayer = 0;
    Model* model = actor->model.Get();
    Player* owner = actor->player.Get();
    Identifier ownerId;
    if (owner) ownerId = owner->id;
    Identifier last(actor->last);
    Player* lastPlayer = g_players->Find(last);

    int amount = 0;
    bool linked = false;
    int reason = 0;
    if (special) {
        amount = amount9;
        reason = 9;
    } else if (owner) {
        if (!owner->other.IsDefault()) {
            amount = amount7;
            reason = 7;
        } else if (owner->status) {
            amount = amount6;
            reason = 6;
        } else {
            amount = amount5;
            reason = 5;
        }
    } else {
        if (!actor->Eligible(model)) return;
        linked = true;
        amount = amount8;
        reason = 8;
        Actor* other = actor->linked.Get();
        if (other) linkedPlayer = other->player.Get();
    }
    vf86(actor, amount, special, reason);
    if (lastPlayer && !special && last != ownerId && !linked) {
        if (lastPlayer->team.Friendly(actor->team)) {
            Pay(last, (int)(base * friendlyScale), 0, false, 27, Identifier(), 0, 0);
        } else {
            { int d = actor->detail; int b = base; ReceiveMoney(last, b, 0, true, 4, Identifier(), d, 0); }
        }
    }

    Contribution* end = actor->head;
    for (Contribution* c = end->next; c != end; c = c->next) {
        if (!c->player.Valid()) c->value = 0.0f;
    }

    // Consume all entries with the same identifiers, flags and detail in one pass.
    float total = actor->total;
    for (;;) {
        Identifier player, other;
        int detail = 0;
        float sum = 0.0f;
        bool assist = false;
        bool alternate = false;
        for (Contribution* c = actor->head->next; c != end; c = c->next) {
            if (c->value > 0.0f) {
                if (!player.Valid()) {
                    player.Set(c->player);
                    assist = c->assist;
                    alternate = c->alternate;
                    other.Set(c->other);
                    detail = c->detail;
                }
                if (player.Same(c->player) && assist == c->assist && alternate == c->alternate &&
                    other.Same(c->other) && detail == c->detail) {
                    sum = c->value + sum;
                    c->value = 0.0f;
                }
            }
        }
        if (!player.Valid()) break;
        float share = sum / total;
        if (assist) share *= assistScale;
        int value;
        if (alternate) value = (int)((float)vf85() * share + 0.5);
        else value = (int)((float)amount * share + 0.5);
        int rem = value % minimum;
        int adj;
        if ((float)rem < (float)minimum * 0.5) adj = -rem;
        else adj = minimum - rem;
        value += adj;

        Player* p = g_players->Find(player);
        if (!p) continue;
        if (p->team.Friendly(actor->team)) {
            int adjustment;
            if (player == ownerId) adjustment = 0;
            else if (linked) adjustment = 0;
            else adjustment = (int)(friendlyScale * value);
            Pay(p, adjustment, 0, false, 25, Identifier(), 0, 0);
        } else {
            int extra = 0;
            int kind;
            if (assist) kind = 10;
            else {
                kind = reason;
                if (kind == 9) extra = 1;
            }
            ReceiveMoney(p, value, 0, true, kind, other, detail, extra);
            if (!assist && !special) p->progress = share + p->progress;
        }
    }

    if (!special) {
        unsigned flags = 0;
        unsigned code = 0xffff;
        if (ownerId == last && last.Valid()) flags = 1;
        if (actor->code != 0xffff) {
            flags |= 0x10;
            code = actor->code;
        }
        if (actor->Special()) flags |= 0x40;
        if (lastPlayer) {
            if (lastPlayer->team.Friendly(actor->team)) flags |= 8;
            else flags |= 4;
        }
        if (actor->state == 10 || actor->state == 1) flags |= 0x80;
        if (linked) {
            flags |= 0x20;
            if (linkedPlayer) vfA0(last, linkedPlayer->id, code, flags, actor->detail);
            else vfA0(last, ownerId, code, flags, actor->detail);
        } else {
            vfA0(last, ownerId, code, flags, actor->detail);
        }
    }
    actor->ResetContributions();
}
}
