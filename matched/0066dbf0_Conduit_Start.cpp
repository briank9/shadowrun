// STATUS: MATCH
// DOES: [Network] Starts a connection to a machine.
// NAME: Netlib::Conduit::Start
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

extern LogObj* g_conduitLog;                     // 0x17b792c

__forceinline LogObj* ConduitLog()
{
    LogObj* p = g_conduitLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_conduitLog;
        if (p == 0) {
            static LogObj s(1, "conduit:status");
            p = &s;
            g_conduitLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Buffer16K { void InitAndClear(); };       // 0x66a5e0

struct Conduit {
    virtual void BuildName();
    char name[0x170];                            // +4
    int f174;
    int count;                                   // +0x178
    char pad_17c[0x1768 - 0x17c];
    Buffer16K buf;                               // +0x1768
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
    void SetConnectionState(int);                // 0x66d790
    void Start();
};

// FUNCTION: 0066dbf0
void Conduit::Start()
{
    SetConnectionState(1);
    LogObj* p = g_conduitLog;
    count++;
    f174 = 0;
    if (p == 0) {
        GetCS()->Enter();
        p = g_conduitLog;
        if (p == 0) {
            static LogObj s(1, "conduit:status");
            p = &s;
            g_conduitLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: started, count=%d", Name(), count);
    }
    buf.InitAndClear();
}
