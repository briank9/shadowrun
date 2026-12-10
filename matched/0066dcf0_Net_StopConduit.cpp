// STATUS: 99.5% state reload for the sp: log goes to eax, original uses ecx (register choice only)
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
    LogCfg* Cfg() const { return cfg; }
    bool On() const { return level >= cfg->level; }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_srmLog;                         // 0x17b7950
extern LogObj* g_conduitLog;                     // 0x17b793c
extern const char* g_stopReasons[];              // 0x10fc9e0

__forceinline LogObj* SrmLog()
{
    LogObj* p = g_srmLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_srmLog;
        if (p == 0) {
            static LogObj s(1, "srm:conduit");
            p = &s;
            g_srmLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

__forceinline void LogSp(LogObj* p, int st, int why)
{
    Log_FormatMessage(p, "sp:%d,%d", why, st);
}

struct Buffer16K { void Reset(); };              // 0x66a600

struct Session;
struct Owner { char pad_0[0xca8]; Session* active; };
struct Session { char pad_0[0x44]; Owner* owner; };

struct Conduit {
    virtual void BuildName();
    char name[0x4c];                             // +4
    Session* session;                            // +0x50
    char pad_54[0x170 - 0x54];
    int state;                                   // +0x170
    int reason;                                  // +0x174
    char pad_178[0x198 - 0x178];
    int drops;                                   // +0x198
    char pad_19c[0x1768 - 0x19c];
    Buffer16K buf;                               // +0x1768
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
    void SetConnectionState(int);                // 0x66d790
    void Stop(int why);
};

// FUNCTION: 0066dcf0
void Conduit::Stop(int why)
{
    LogObj* p;
    if (state != 0) {
        if (state == 1)
            drops++;
        SetConnectionState(0);
        if (session->owner->active != 0 && session->owner->active == session) {
            p = g_srmLog;
            if (p == 0) {
                GetCS()->Enter();
                p = g_srmLog;
                if (p == 0) {
                    static LogObj s(1, "srm:conduit");
                    p = &s;
                    g_srmLog = p;
                }
                GetCS()->Leave();
            }
            int lv = p->Cfg()->level;
            if (p->level >= lv)
                LogSp(p, state, why);
        }
    }
    p = g_conduitLog;
    reason = why;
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
        const char* r = g_stopReasons[why];
        Log_FormatMessage(p, "%s: stopped with reason %s", Name(), r);
    }
    buf.Reset();
}
