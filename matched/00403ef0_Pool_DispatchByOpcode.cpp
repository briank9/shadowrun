// STATUS: MATCH (real size 556, TSV 70)
// DOES: [Network] Takes the reports of the network library: writes them into the log or notes a case of cheating.
// NAME: NetLibrary_OnReport
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct Svc {
    virtual void f0(int a, const char* b, const char* c);
    virtual void f1();
};
Svc* __cdecl GetSvc(void);                       // 0x633280
bool __cdecl Global_IsInitFlagSet(void);         // 0x633290

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
void __cdecl Log_NetworkSessionInfo(int a, int b);

struct NameKey {
    int hash;
    int value;
    NameKey(int v, const char* name);            // 0x473020
    void Notify(int a);                          // 0x472390
};

extern LogObj* g_logA;                           // 0x118f4a8
extern LogObj* g_logB;                           // 0x118f494

// FUNCTION: 00403ef0
void __cdecl Pool_DispatchByOpcode(int op, int p2, const char* p3, const char* p4, int p5, int p6)
{
    switch (op) {
    case 0: {
        static NameKey cheat(3, "cheat");
        cheat.Notify(p2);
        return;
    }
    case 1: {
        LogObj* p = g_logA;
        if (p == 0) {
            GetCS()->Enter();
            p = g_logA;
            if (p == 0) {
                static LogObj s(2, p3);
                p = &s;
                g_logA = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, p4);
            return;
        }
        break;
    }
    case 2: {
        LogObj* p = g_logB;
        if (p == 0) {
            GetCS()->Enter();
            p = g_logB;
            if (p == 0) {
                static LogObj s(3, p3);
                p = &s;
                g_logB = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, p4);
            return;
        }
        break;
    }
    case 4:
        Log_NetworkSessionInfo(p5, p6);
        return;
    case 3:
        if (Global_IsInitFlagSet()) {
            GetSvc()->f0(3, p3, p4);
            GetSvc()->f1();
        }
        break;
    }
}