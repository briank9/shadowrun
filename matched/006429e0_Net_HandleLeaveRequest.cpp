// STATUS: MATCH
// DOES: [Network] Leaves the session when the host asks for it.
// NAME: Netlib::DyconetConnection::HandleRequestLeave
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

extern LogObj* g_leaveLogA;                      // 0x153d170
extern LogObj* g_leaveLogB;                      // 0x153d15c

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

struct Peer {
    virtual void BuildName();
    char name[0x20];                             // +4
    const char* Name() { if (!name[0]) BuildName(); return name; }
};
struct PeerHolder { char pad_0[0x8080]; Peer* peer; Peer* GetPeer() const { return peer; } };   // +0x8080
struct LeaveMsg { int pad_0; int pad_4; PeerHolder* src; PeerHolder* Src() const { return src; } };   // +8

struct StateEvent { int id; };

struct NetSession {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void ChangeState(StateEvent* e);     // +0x14
    char pad_4[0x78];
    int state;                                   // +0x7c
    char pad_80[0x678];
    int id;                                      // +0x6f8
    char pad_6fc[0x5ac];
    Peer* host;                                  // +0xca8
    int Id() const { return id; }
    void HandleLeaveRequest(LeaveMsg* msg);
};

// FUNCTION: 006429e0
void NetSession::HandleLeaveRequest(LeaveMsg* msg)
{
    StateEvent e;
    {
        LAZY_LOG(p, g_leaveLogA, 1, "dyconet:status")
        int t = p->cfg->level;
        if (p->level >= t)
            Log_FormatMessage(p, "%s: received request leave message", Id());
    }
    if (msg->Src()->GetPeer() == host) {
        e.id = 10;
        ChangeState(&e);
        state = 4;
        return;
    }
    LAZY_LOG(p, g_leaveLogB, 1, "dyconet:status")
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "rejecting request leave message sent by %s as they are not the authority", msg->src->peer->Name());
}
