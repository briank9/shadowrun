// STATUS: MATCH twin of 0063d240
// DOES: [Debug] Logs that a member has left the session.
// NAME: Netlib::DyconetConnection::OnMemberRemoved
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

extern LogObj* g_dycoLog;                        // 0x153cf1c

__forceinline LogObj* DycoLog()
{
    LogObj* p = g_dycoLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_dycoLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:status");
            p = &s;
            g_dycoLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Member {
    virtual void BuildName();
    char name[1];                                // +4
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
};

namespace Netlib {
struct DyconetConnection {
    char pad_4[0x6f4];
    const char* name;                            // +0x6f8
    virtual void vf0F(Member* m);
};

// FUNCTION: 0063d320
void DyconetConnection::vf0F(Member* m)
{
    LogObj* p = DycoLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: removed member %s", name, m->Name());
    }
}
}
