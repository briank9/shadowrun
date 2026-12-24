// STATUS: MATCH
// DOES: [Network] Checks whether there is room for a player who wants to join, also in the reserved places.
// NAME: Netlib::DyconetConnection::AuthorizeJoinRequest
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

extern LogObj* g_joinLogA;                       // 0x153d3ec
extern LogObj* g_joinLogB;                       // 0x153d3d8

#define LAZY_LOG(var, g, lvl, name) \
    LogObj* var = g; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

struct Member {
    virtual void BuildName();
    char name[0x44];                             // +4
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
};
struct Id8 { int a, b; };

struct UserId : Member, Id8 { };                    // id at +0x48

struct JoinMsg {
    char pad_0[0x18];
    Member m18;                                  // +0x18
    char pad_1d[0x78 - 0x18 - sizeof(Member)];
    Member m78;                                  // +0x78
    char pad_7d[0x1dc - 0x78 - sizeof(Member)];
    unsigned slots;                              // +0x1dc
    UserId user;                                 // +0x1e0 (name at +0x1e4)
    unsigned Slots() const { return slots; }
};
inline const Id8* AsId(const UserId* u) { return u; }
struct Slot {
    int a;
    int count;                                   // +4
    char pad8[0x50 - 8];
    Id8 id;                                      // +0x50
    unsigned stamp;                              // +0x58
    char pad5c[0x60 - 0x5c];
};
struct Cfg { char pad[0xc8]; int inUse; };
struct Sess { char pad[8]; Cfg* cfg; Cfg* C() const { return cfg; } };

struct Res { int v; Res(int x) : v(x) {} Res(const Res& o) : v(o.v) {} };
namespace Netlib {
struct DyconetConnection {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual unsigned Total();                    // +0x1c
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual bool IsBanned(Member* m);            // +0x50
    virtual Res v15(JoinMsg* msg);
    char pad_4[0x88 - 4];
    Slot slots[16];                              // +0x88
    char pad_688[0xe28 - 0x688];
    Sess* sess;                                  // +0xe28
    int InUse() { return sess->C()->inUse; }
    int PurgeExpiredCount();                     // 0x64a020
    bool ReserveSlots(unsigned n, UserId* u);    // 0x64a0c0
};

// FUNCTION: 0064a680
Res DyconetConnection::v15(JoinMsg* msg)
{
    int reserved = PurgeExpiredCount();
    {
        LAZY_LOG(p, g_joinLogA, 1, "dyconet:status")
        int t = p->cfg->level;
        if (p->level >= t) {
            Log_FormatMessage(p, "Received AuthorizeJoinRequest message from %s asking for %u slots for %s, user %s; we are using %u of %u and have %u already reserved.",
                msg->m18.Name(), msg->Slots(), msg->user.Name(), msg->m78.Name(), InUse(), Total(), reserved);
        }
    }
    if (IsBanned(&msg->m78)) {
        return Res(6);
    }
    for (unsigned i = 0; i < 16; i++) {
        if (slots[i].count != 0) {
            const Id8* id = AsId(&msg->user);
            if (slots[i].id.a == id->a && slots[i].id.b == id->b) {
                LAZY_LOG(p, g_joinLogB, 1, "dyconet:status")
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "Using slots from reservation made at time %u", slots[i].stamp);
                Slot& s = slots[i];
                s.count -= msg->slots;
                return Res(0);
            }
        }
    }
    if (InUse() + msg->Slots() + reserved > Total()) {
        return Res(1);
    }
    return Res(ReserveSlots(msg->Slots(), &msg->user) ? 0 : 1);
}
}
