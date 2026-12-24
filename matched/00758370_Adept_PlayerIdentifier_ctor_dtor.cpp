// STATUS: MATCH
// DOES: [Combat] Handles the news that a player died: counts kills, deaths and streaks, shows the messages and plays announcements.
// NAME: NetHandle_PlayerKilledPlayer
namespace Adept {
struct IdPair {
    unsigned lo, hi;
    IdPair() : lo(0), hi(0x80000000) {}
    bool valid() const { return lo || hi != 0x80000000; }
};
struct IdName {
    virtual void v0();
    char name[64];
    int pad44;                                           // the id pair sits at +0x48
    IdName() { name[0] = 0; }
};
struct PlayerIdentifier : IdPair, IdName {
    virtual void v0();
};
}
using Adept::PlayerIdentifier;

struct Bitstream {
    void* vptr;
    int mode;
    void readId(PlayerIdentifier*);                       // 67a080
    void writeId(PlayerIdentifier*);                      // 67a060
    void id(PlayerIdentifier& p) {
        if (mode == 2) readId(&p); else writeId(&p);
    }
    void bits(unsigned*, int);                           // 65d610
    void readType(const wchar_t*, int*);                 // 8eb160
    void readMinion(const wchar_t*, int*);               // 71ef30
};

struct WString {
    const wchar_t* data;
    void assign(const wchar_t*);
    WString(const wchar_t* s) { assign(s); }                             // 467320
    ~WString() throw();                                  // 40114f
};
struct Vec3 {
    float x, y, z;
    float length() const;                                // 4a9050
    __forceinline Vec3 operator-(const Vec3& v) const {
        Vec3 out = { x - v.x, y - v.y, z - v.z };
        return out;
    }
};
struct Transform { char pad[0x24]; Vec3 position; __forceinline float distance(const Vec3& p) const { return (p - position).length(); } };
struct Config { char pad[0x338]; int type; };
struct ConfigRef { Config* get(); };
struct Handle { void* resolve(); };
struct Bounds { Vec3 center(); Vec3 extent(); };

#define VF4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d()
#define VF16(n) VF4(n##A); VF4(n##B); VF4(n##C); VF4(n##D)
struct Actor {
    VF16(v0); VF16(v1); VF16(v2); VF16(v3);
    VF4(v4); VF4(v5); virtual void v120();
    virtual Transform* transform(void*);                 // +124
    virtual void v128();
    virtual int race();                                  // +12c
    char pad04[0x1c - 4];
    ConfigRef config;
    char pad1d[0x60 - 0x1d];
    Handle handle;
    char pad61[0x80 - 0x61];
    Handle area;
    char pad81[0x988 - 0x81];
    bool inactive;
    bool flag(int);                                      // 7d8d20
    bool active();                                       // 7ade20
};
struct Game {
    VF16(v0); VF16(v1); VF16(v2); VF16(v3); VF16(v4);
    VF16(v5); VF16(v6); VF16(v7); VF16(v8);
    VF4(v9); VF4(v10); VF4(v11); virtual void v270(); virtual void v274();
    virtual Bounds* bounds(Handle*);                     // +278
    char pad04[0x59 - 4];
    bool running;
};
struct Slot { int index; };
struct Lookup { void* get(); };
struct Player {
    VF16(v0); VF16(v1);
    virtual bool isActive();                             // +80
    VF16(v2); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void award(int);                             // +d0
    char pad04[0x460 - 4];
    int kills, streak, deaths;
    char pad46c[0x690 - 0x46c];
    Lookup lookup;
    void addKill() { ++kills; ++streak; }
    bool* relation(Actor*);                              // 77ee60
    int lastDamage();                                    // 77e0e0
    bool hasBonus();                                     // 77e2a0
    int state();                                         // 7c3110
    void recordTarget(Actor*);                           // 751bd0
};
struct Minion {
    VF4(v0); VF4(v1); virtual void v20();
    virtual const WString& name();                       // +24
};
#undef VF16
#undef VF4

struct MinionRef {
    int value;
    MinionRef() : value(0) {}
    Minion* lookup(int);                                 // 48e550
};
struct Players {
    Actor* actor(const PlayerIdentifier&);               // 71e720
    Player* find(const PlayerIdentifier&);               // 4ec640
    Player* local(const Slot&);                          // 4eafc0
};
struct Rules { char pad[0x28]; int streakLimit; int limit() const { return streakLimit; } };
struct Events {
    void death(Actor*, Actor*, bool);                    // 8ab530
    void notify(int, Player*, Player*, int, int, int, int, int, int, const WString&, Player*);
    void notifyActor(int, Actor*, Actor*, int, int, int, int, int, int, const WString&, Actor*);
};
extern Events* events();                                 // 8a3160
extern Game* g_game;
extern Players* g_players;
extern Rules* g_rules;
extern bool g_dedicated;
extern int g_channel;
extern const double g_awardRange;                       // 10.0 at 0xf0ee18 (qword load)
extern void Spew_WriteRecord(int, int, void*, const char*, ...);

#define FLAG(n) ((unsigned char)(bits >> n) & 1)
#define NOTICE(code, who, by) events()->notify(code, who, by, -1, type, -1, 0, damageType, 0, WString(L""), target)
#define STREAK() events()->notify(2, target, source, -1, type, -1, 0, 0, 0, WString(L""), 0)

// The caller's own float code is fp:fast (float spill, fsubr dword) while the inlined
// Vec3 operator- keeps its fp:precise double round trip.
#pragma float_control(precise, off, push)
// FUNCTION: 00758370
void __cdecl OnPlayerDeath(void*, void* sender, Bitstream* stream)
{
    Spew_WriteRecord(0, g_channel, sender, "Notification of player death");
    if (!g_game || !g_game->running || !events() || !g_rules)
        return;

    PlayerIdentifier attackerId, victimId;
    int minion = 0;
    union { unsigned flags; unsigned short bits; };
    flags = 0;
    int damageType = 0;
    stream->id(attackerId);
    stream->id(victimId);
    stream->bits(&flags, 16);
    stream->readType(L"damageType", &damageType);
    if (FLAG(4))
        stream->readMinion(L"minion", &minion);

    int type = 0;
    Actor* attacker = 0;
    Actor* victim = 0;
    if (attackerId.valid())
        attacker = g_players->actor(attackerId);
    if (victimId.valid()) {
        victim = g_players->actor(victimId);
        Player* player = g_players->find(victimId);
        if (player && !FLAG(5)) {
            ++player->deaths;
            player->streak = 0;
        }
        if (victim) {
            events()->death(victim, attacker, damageType == 20);
            type = victim->config.get()->type;
        }
    }
    Player* target = g_players->find(victimId);
    Player* source = g_players->find(attackerId);
    if (g_dedicated) {
        if (damageType == 20) {
            if (source && source != target) source->addKill();
        } else if (damageType == 4) {
            if (target != source && source) source->addKill();
        } else if (FLAG(0)) {
            // No kill credit.
        } else if (FLAG(3) && !FLAG(5)) {
            // No kill credit.
        } else if (damageType == 2) {
            if (target && source) source->addKill();
        } else if (FLAG(4)) {
            if (target && source) {
                MinionRef ref;
                ref.lookup(minion);
                if (!FLAG(5)) source->addKill();
            }
        } else if (FLAG(5) && !FLAG(3)) {
            // No kill credit.
        } else if (FLAG(2) && target && source) {
            source->addKill();
        }
    }

    for (int i = 0; i < 4; ++i) {
        Slot slot = { i };
        Player* local = g_players->local(slot);
        if (!local || !local->isActive())
            continue;
        local->lookup.get();

        if (damageType == 20) {
            if (source && source != target)
                source->addKill();
            if (FLAG(5))
                NOTICE(0x7a, target, target);
            else if (target) {
                if (source)
                    NOTICE(0x7c, target, source);
                else
                    NOTICE(0x62, target, target);
            }
        } else if (damageType == 4) {
            if (target != source && source) {
                source->addKill();
                if (source->streak == g_rules->streakLimit)
                    NOTICE(2, target, source);
                NOTICE(0x61, target, source);
            } else {
                NOTICE(0x61, target, target);
            }
        } else if (FLAG(0)) {
            if (source)
                NOTICE(1, source, source);
        } else if (FLAG(3) && !FLAG(5)) {
            if (target && source)
                NOTICE(1, target, source);
        } else if (damageType == 2) {
            if (target) {
                if (source) {
                    NOTICE(0x60, target, source);
                    source->addKill();
                    if (source->streak == g_rules->streakLimit)
                        STREAK();
                } else {
                    NOTICE(0x6a, target, 0);
                }
            }
        } else if (FLAG(4)) {
            if (target && source) {
                MinionRef ref;
                Minion* m = ref.lookup(minion);
                if (!FLAG(5)) source->addKill();
                if (source->streak == g_rules->limit())
                    STREAK();
                if (m)
                    events()->notify(0x5e, target, source, -1, type, -1, 0, damageType, 0, WString(m->name().data), target);
                else
                    NOTICE(0x5f, target, source);
            }
        } else if (FLAG(5) && !FLAG(3)) {
            if (source)
                events()->notifyActor(0x5d, victim, attacker, -1, type, -1, 0, damageType, 0, WString(L""), victim);
        } else if (FLAG(2) && target && source) {
            source->addKill();
            if (damageType == 19) {
                if (!*target->relation(attacker))
                    NOTICE(0x6f, target, source);
                else
                    NOTICE(1, target, source);
            } else if (FLAG(7)) {
                NOTICE(0x70, target, source);
            } else {
                NOTICE(1, target, source);
            }
            if (source->streak == g_rules->limit())
                STREAK();
        }

        if (local == source && FLAG(2)) {
            if (FLAG(4)) {
                source->award(16);
            } else if (target && target->isActive()) {
                if (!victim || !victim->inactive)
                    local->award(9);
                int damage = damageType;
                if (damage == 20) {
                    switch (source->lastDamage()) {
                    case 1: damage = 25; break;
                    case 2: damage = 8; break;
                    case 4: damage = 19; break;
                    case 3: damage = 12; break;
                    case 5: damage = 11; break;
                    case 6: damage = 6; break;
                    case 7: damage = 7; break;
                    case 8: damage = 22; break;
                    }
                }
                switch (damage) {
                case 5: local->award(29); break;
                case 6: local->award(28); break;
                case 7: local->award(26); break;
                case 12: local->award(27); break;
                case 11: local->award(24); break;
                case 25: local->award(23); break;
                case 19: local->award(22); break;
                case 22: local->award(25); break;
                case 4: local->award(18); break;
                case 23: local->award(18); break;
                case 2: local->award(19); break;
                }
                if (victim) {
                    switch (victim->race()) {
                    case 1: local->award(15); break;
                    case 2: local->award(13); break;
                    case 3: local->award(14); break;
                    }
                }
                if (local->hasBonus())
                    local->award(33);
                if (attacker) {
                    if (attacker->flag(16))
                        local->award(21);
                    if (damageType == 20)
                        local->award(8);
                }
                if (source->isActive() && target->isActive()) {
                    int a = source->state();
                    int b = target->state();
                    if ((a == 0 && b == 1) || (b == 0 && a == 1))
                        local->award(34);
                }
                if (victim && FLAG(6)) {
                    Bounds* area = g_game->bounds(&victim->area);
                    if (area) {
                        Transform* pose = victim->transform(victim->handle.resolve());
                        if (pose->distance(area->center()) - area->extent().length() < g_awardRange)
                            local->award(32);
                    }
                }
            }
        }
        if (target && source && attacker && victim && attacker->active() && target->isActive())
            source->recordTarget(victim);
        if (local == g_players->find(victimId))
            local->award(10);
    }
}
#pragma float_control(pop)
#undef STREAK
#undef NOTICE
#undef FLAG
