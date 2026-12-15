// STATUS: 53.0% grouping loop registers, ID base conversion and logging cleanup differ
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
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct ReasonText {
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
    __forceinline void Set(const IdKey& id) {
        lo = id.lo;
        hi = id.hi;
        name[0] = 0;
    }
};

struct Team {
    unsigned key;
    bool Friendly(const Team&) const;
};
struct Player {
    char pad0[0x10];
    Identifier id;
    char pad60[0x128 - 0x60];
    Team team;
    char pad12c[4];
    Identifier other;
    char pad180[0x224 - 0x180];
    const wchar_t* name;
    char pad228[0xc];
    int status;
    char pad238[0x46c - 0x238];
    float progress;
    void Adjust(int amount, int reason, int extra);
    // Both calls use 0x7809e0. The second temporary has inlined cleanup.
    Text ReasonName(int reason);
    ReasonText ReasonTextFor(int reason);
};
struct PlayerList { Player* Find(const Identifier&); };
extern PlayerList* g_players;

template<int reason> __forceinline LogChannel* Channel() {
    static LogChannel* cache;
    LogChannel* channel = cache;
    if (!channel) {
        LogLock();
        channel = cache;
        if (!channel) {
            static LogChannel log(1, "srm:receivemoney");
            channel = &log;
            cache = channel;
        }
        LogUnlock();
    }
    return channel;
}

#define LOG_REWARD(p, amount, reason, reasonName) do { \
    LogChannel* channel = Channel<reason>(); \
    if (channel->Enabled()) \
        Log_FormatMessage(channel, "%S,%S,%d,%d", p->name, p->reasonName(reason).s, amount, 0); \
} while (0)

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
struct Actor;
struct ActorRef { unsigned id; Actor* Get(); };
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
    char pad1a0[0x1b4 - 0x1a0];
    float friendlyScale;
    void ReceiveMoney(const Identifier&, int, int, bool, int, const Identifier&, int, int);
    void ReceiveMoney(Player*, int, int, bool, int, const Identifier&, int, int);
    template<int reason> __forceinline void Credit(const Identifier& id, int amount, bool split, const Identifier& partner) {
        Player* p = g_players->Find(id);
        if (!p) return;
        if (split && amount >= 0) {
            ReceiveMoney(p, amount, 0, true, reason, partner, 0, 0);
            return;
        }
        p->Adjust(amount, reason, 0);
        if (amount) LOG_REWARD(p, amount, reason, ReasonName);
    }
    template<int reason> __forceinline void Credit(Player* p, int amount, bool split, const Identifier& partner) {
        if (amount < minimum && amount >= 0) return;
        if ((!split || amount < 0) && !partner.Valid()) {
            p->Adjust(amount, reason, 0);
            if (amount) LOG_REWARD(p, amount, reason, ReasonTextFor);
            return;
        }
        ReceiveMoney(p, amount, 0, split, reason, partner, 0, 0);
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
            Credit<27>(last, (int)(base * friendlyScale), false, Identifier());
        } else {
            ReceiveMoney(last, base, 0, true, 4, Identifier(), actor->detail, 0);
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
        bool assist = false;
        bool alternate = false;
        float sum = 0.0f;
        for (Contribution* c = actor->head->next; c != end; c = c->next) {
            if (c->value > 0.0f) {
                if (!player.Valid()) {
                    player.Set(c->player);
                    static_cast<volatile bool&>(assist) = c->assist;
                    alternate = c->alternate;
                    other.Set(c->other);
                    detail = c->detail;
                }
                if (player == c->player && assist == c->assist && alternate == c->alternate &&
                    other == c->other && detail == c->detail) {
                    sum += c->value;
                    c->value = 0.0f;
                }
            }
        }
        if (!player.Valid()) break;
        float share = sum / total;
        if (assist) share *= assistScale;
        int value = (int)((alternate ? (float)vf85() : (float)amount) * share + 0.5f);
        int rem = value % minimum;
        value += rem < minimum * 0.5f ? -rem : minimum - rem;

        Player* p = g_players->Find(player);
        if (!p) continue;
        if (p->team.Friendly(actor->team)) {
            int adjustment;
            if (player == ownerId) adjustment = 0;
            else if (linked) adjustment = 0;
            else adjustment = (int)(friendlyScale * value);
            Credit<25>(p, adjustment, false, Identifier());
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
