// STATUS: MATCH
// DOES: [Network] Notes the wish to make another machine the host.
// NAME: Netlib::DyconetConnection::RequestMigration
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

struct TimeStamp { unsigned long time; unsigned long hi; };
TimeStamp* __cdecl w_timeGetTime(TimeStamp* p);  // 0x6325a0

extern LogObj* g_migReqLog;                       // 0x153d590

struct Id { unsigned a; unsigned b; };
struct SrcBase { char pad_0[0x48]; };
struct Src : SrcBase, Id { };
inline const Id* AsId(const Src* p) { return p; }

struct AddrStr {
    virtual void Format();
    char str[0x44];                              // +4
    Id id;                                       // +0x48
    void Set(const Id& v) { id = v; str[0] = 0; }
    const char* Get() { if (str[0] == 0) Format(); return str; }
};

struct NetMig {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xf10 - 0x6fc];
    AddrStr target;                              // +0xf10
    int state;                                   // +0xf60
    int pad_f64;
    TimeStamp stateTime;                         // +0xf68
    void BeginRequest(Src* s);
};

// FUNCTION: 0064d140
void NetMig::BeginRequest(Src* s)
{
    AddrStr* tg = &target;
    target.Set(*AsId(s));
    state = 1;
    TimeStamp t;
    w_timeGetTime(&t);
    LogObj* p = g_migReqLog;
    stateTime = t;
    if (p == 0) {
        GetCS()->Enter();
        p = g_migReqLog;
        if (p == 0) {
            static LogObj s(1, "migration");
            p = &s;
            g_migReqLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: migration to %s requested", name, tg->Get());
    }
}
