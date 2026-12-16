// STATUS: 99.8% family_3: slow-path reload `log = g_statusLog ? g_statusLog : g_statusLog` (join) fixed the src/status-log edi/ebp swap; left: identity.hi load reuses eax (orig edx)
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

extern LogObj* g_warningLog;                       // 0x153d200
extern LogObj* g_statusLog;                       // 0x153d1ec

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

struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    void Assign(const TimeStamp& t) { lo = t.lo; hi = t.hi; }
    TimeStamp(const TimeStamp& o) : lo(o.lo), hi(o.hi) {}
};
TimeStamp __cdecl w_timeGetTime();               // 0x6325a0
extern LogObj* g_joinLog;                 // 0x153d1dc
extern const char* g_trunkNames[];         // 0x10f5594
inline const char* TrunkName(int i) { return g_trunkNames[i]; }

struct Reason {
    int value;
    Reason(int v) : value(v) {}
    Reason(const Reason& r) : value(r.value) {}
};
struct Address10 { unsigned char bytes[10]; };
struct Address18 { unsigned char bytes[18]; };
struct Address {
    char text[0x40];
    Address10 a;
    Address18 b;
    void Assign(const Address& other) {
        text[0] = 0;
        a = other.a;
        b = other.b;
    }
};
struct Source {
    int pad0;
    Address address;
};
struct Prefix { char data[0x48]; };
struct Pair { int lo, hi; };
struct Identity : Prefix, Pair {};
struct Name { int value; void Assign(const Name* src); }; // 0x454d40
struct AddressBook { void Register(Source*); };           // 0x63aca0
extern AddressBook g_book;                               // 0x153cc80
struct LocalId {
    virtual void BuildName();
    char text[0x40];
    void Generate();                                     // 0x62f9b0
    const char* Name() { if (!text[0]) BuildName(); return text; }
};
struct HiveSlot { int field0, party; };
struct System { int field0; const char* name; };
System* GetSystem();                                     // 0x632250
struct Text { int field0; const char* value; };
void Str_FormatAppend(Text*, const char*, ...);           // 0x65ed60

namespace Netlib {
struct DyconetConnection {
    virtual void vf00(int*, int*, int*, int, int, const Name*, Source*, int, Identity*, bool);
    virtual void vf01(Reason);
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void vf0B(int*, int*, int*, int, int);

    char pad8[0x14 - 8];
    int f14;
    int f18;
    bool f1c;
    char pad1d[0x60 - 0x1d];
    Pair identity;
    int state;
    int pad6c;
    TimeStamp stamp;
    char pad78[0x68c - 0x78];
    Address current;
    char pad6e8[0x6f4 - 0x6e8];
    Text name;
    const char* GetName() const { return name.value; }
    HiveSlot* hive;
    char pad700[0x8b8 - 0x700];
    double factorA, factorB;
    int countersA[5], pad8dc, countersB[5];
    char pad8f4[0xa9c - 0x8f4];
    Address remote;
    bool pending;
    char padaf9[3];
    Name host;
    char padb00[0xd68 - 0xb00];
    LocalId local;
    char paddac[4];
    LocalId token;
};

// FUNCTION: 00648240
void DyconetConnection::vf00(int* a, int* b, int* c, int mode, int trunk,
                             const Name* hostName, Source* src, int value, Identity* id, bool registerAddress)
{
    if (state) {
        LAZY_LOG(log, g_warningLog, 2, "dyconet:status")
        int threshold = log->cfg->level;
        if (log->level >= threshold)
            Log_FormatMessage(log, "%s: having to force disconnection before joining", GetName());
        vf01(Reason(0x11));
    }
    if (registerAddress) {
        g_book.Register(src);
        current.Assign(src->address);
    } else {
        current.a.bytes[0] = 1;
        current.b.bytes[0] = 1;
    }
    pending = false;
    vf0B(a, b, c, mode, trunk);
    token.Generate();
    {
        LogObj* log = g_statusLog;
        local.text[0] = 0;
        if (!log) {
            GetCS()->Enter();
            log = g_statusLog ? g_statusLog : g_statusLog;
            if (!log) {
                static LogObj s(1, "dyconet:status");
                log = &s;
                g_statusLog = log;
            }
            GetCS()->Leave();
        }
        int threshold = log->cfg->level;
        if (log->level >= threshold)
            Log_FormatMessage(log, "trunk %s local dyconet connection identifier=%s",
                              TrunkName(trunk), local.Name());
    }
    host.Assign(hostName);
    remote.Assign(src->address);
    f14 = value;
    const Pair* pair = id;
    int lo = pair->lo;
    LogObj* joinLog = g_joinLog;
    identity.lo = lo;
    int hi = pair->hi;
    identity.hi = hi;
    f1c = false;
    for (int i = 0; i < 5; ++i) countersB[i] = 0;
    for (int i = 0; i < 5; ++i) countersA[i] = 0;
    factorA = 1.0;
    factorB = 1.0;
    {
        LogObj*& log = joinLog;
        if (!log) {
            GetCS()->Enter();
            log = g_joinLog;
            if (!log) {
                static LogObj s(1, "srm:join");
                log = &s;
                g_joinLog = log;
            }
            GetCS()->Leave();
        }
        if (log->level >= log->cfg->level)
            Log_FormatMessage(log, "%d", 1);
    }
    TimeStamp now = w_timeGetTime();
    stamp.Assign(now);
    state = 1;
    const char* systemName = GetSystem()->name;
    const char* type = "game";
    if (hive->party) type = "party";
    Str_FormatAppend(&name, "DYC#%s#%s", type, systemName);
}
}
