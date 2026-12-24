// STATUS: MATCH
// DOES: [Network] Asks all machines in a session not to give up on this one for a given time.
// NAME: Netlib::DyconetConnection::SendKeepAlive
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

extern LogObj* g_statusLog;                      // 0x153d648

__forceinline LogObj* StatusLog()
{
    LogObj* p = g_statusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_statusLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:status");
            p = &s;
            g_statusLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct TimeStamp { unsigned long time; unsigned long hi; TimeStamp& operator=(const TimeStamp& o) { time = o.time; hi = o.hi; return *this; } };
TimeStamp* __cdecl w_timeGetTime(TimeStamp* p);  // 0x6325a0

struct Addr10 { int d[3]; };

namespace Netlib {
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
};
struct Trio { int a, b, c; };
struct Host { char pad[0x158]; Trio t; };
struct Moniker;
struct PortAddress;
struct Messenger {
    bool SendAndLog(Moniker* m, PortAddress* addr);   // 0x65fc30
};
extern Messenger g_messenger;   // 0x10f91ac
struct PortAddress : NameBuf {
    int port;           // +0x44
    int f48;            // +0x48
    int f4c;            // +0x4c
    PortAddress(int c, int b, int a) { f4c = b; port = c; f48 = a; }
    virtual void v0();
};
struct Moniker {
    char d[0xd0];
    Moniker(const Addr10* a, const void* b, int count, int duration);   // 0x63fc00 DyconetKeepAliveMessage
};

struct Repl { char pad[0x8078]; Host* host; };
struct Client {
    char pad_0[0x1b0];
    char local;                                  // +0x1b0
    char pad_1b1[0xb08 - 0x1b1];
    Repl* repl;                                  // +0xb08
};
struct Node {
    char pad_0[0xb8];
    Client* client;                              // +0xb8
    Node* next;                                  // +0xbc
};
struct ClientList {
    char pad_0[0xbc];
    Node* first;                                 // +0xbc
    int pad_c0;
    char endMark;                                // +0xc4
    Node* End() { return (Node*)&endMark; }
};
struct Session {
    char pad_0[0xd0];
    ClientList clients;                          // +0xd0
};
struct SessInfo { char pad_0[8]; Session* session; };

struct Server {
    char pad_0[0xc];
    int state;                                   // +0xc
    char pad_10[0x6f8 - 0x10];
    const char* name;                            // +0x6f8
    char pad_6fc[0xadc - 0x6fc];
    Addr10 addr;                                 // +0xadc
    char pad_ae8[0xd68 - 0xae8];
    char conn[0xe28 - 0xd68];                    // +0xd68
    SessInfo* info;                              // +0xe28
    char pad_e2c[0xf70 - 0xe2c];
    int count;                                   // +0xf70
    int pad_f74;
    TimeStamp time;                              // +0xf78
    int duration;                                // +0xf80
    void SendKeepAlive(int duration);
};

// FUNCTION: 0064da90
void Server::SendKeepAlive(int dur)
{
    if (state == 3)
        return;
    LogObj* p = StatusLog();
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "%s: sending keep alive %d messages to all non-local clients with duration %d", name, count, dur);
    Moniker m(&addr, conn, count, dur);
    ClientList* l = &info->session->clients;
    Node* n = l->first;
    while (n != l->End()) {
        Client* c = n->client;
        n = n->next;
        if (!c->local) {
            Host* h = c->repl->host; PortAddress pa(h->t.c, h->t.b, h->t.a);
            g_messenger.SendAndLog(&m, &pa);
        }
    }
    TimeStamp t;
    time = *w_timeGetTime(&t);
    count++;
    duration = dur;
}
}
