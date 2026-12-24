// STATUS: MATCH
// DOES: [Network] The host asks a machine to leave, or throws it out when it cannot be reached.
// NAME: Netlib::DyconetConnection::RequestClientLeave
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

extern LogObj* g_statusLogA;                     // 0x153d6d4
extern LogObj* g_statusLogB;                     // 0x153d6c0

#define STATUS_LOG(p, g)                              \
    LogObj* p = g;                                    \
    if (p == 0) {                                     \
        GetCS()->Enter();                             \
        p = g;                                        \
        if (p == 0) {                                 \
            static LogObj s(1, "dyconet:status");     \
            p = &s;                                   \
            g = p;                                    \
        }                                             \
        GetCS()->Leave();                             \
    }

extern int g_msgId;                              // 0x153ceec

namespace Netlib {
struct Pipe;
struct MsgData {
    int id;
    Pipe* pipe;
    int f;
    MsgData(Pipe* p) : id(g_msgId), pipe(p), f(0) {}
};
struct RequestLeaveMessage : MsgData {
    RequestLeaveMessage(Pipe* p) : MsgData(p) {}
    virtual void v0();
};
struct Pipe {
    bool IsBroken();                             // 0x66ae70
    void Send(RequestLeaveMessage* m);           // 0x66a800
};

struct Client {
    virtual void FillName();
    char name[0xb08 - 4];                        // +4
    Pipe* pipe;                                  // +0xb08
    const char* Name() { if (!name[0]) FillName(); return name; }
};
struct ClientList {
    bool Contains(int key);                      // 0x65a700
    Client* Find(int key);                       // 0x65a760
};
struct Repl { char pad[8]; ClientList* clients; };

struct Server {
    char pad[0xe28];
    Repl* repl;                                  // +0xe28
    void BootClient(Client* c, int* reason);     // 0x64e0d0
    void RequestLeave(int key);
};

// FUNCTION: 0064e850
void Server::RequestLeave(int key)
{
    if (!repl->clients->Contains(key))
        return;
    Client* c = repl->clients->Find(key);
    Pipe* pipe = c->pipe;
    if (!pipe->IsBroken()) {
        RequestLeaveMessage m(pipe);
        pipe->Send(&m);
        STATUS_LOG(p, g_statusLogA)
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "Sent request leave message to %s", c->Name());
    } else {
        int reason = 4;
        BootClient(c, &reason);
        STATUS_LOG(p, g_statusLogB)
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "Booting %s from the dyconet; no pipe to client to request graceful leave", c->Name());
    }
}
}
