// STATUS: MATCH
// DOES: [Network] The host answers the wish of a player to leave and takes him out of the session.
// NAME: Netlib::DyconetConnection::HandleLeaveRequest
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

extern LogObj *g_migLog, *g_okLog, *g_inUseLog, *g_goneLog, *g_notAuthLog;

#define LAZYLOG(p, g) \
    LogObj* p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(1, "dyconet:status"); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

extern int g_messageType;                        // 0x153cec4

namespace Netlib {
#pragma pack(push, 2)
struct Addr10 { __int64 a; short b; };
#pragma pack(pop)

struct IdPair {
  unsigned lo, hi;
  IdPair() : lo(0), hi(0x80000000) {}
};

struct Name {
  char name[64];
  Name() { name[0] = 0; }
};

struct PortAddress : Name {
  virtual void Build();
  unsigned kind;
  IdPair id;
  __forceinline PortAddress() : kind(0x80000000) {}
};

struct Header {
  int type;
  IdPair source, destination;
  PortAddress address;
  Addr10 addr;
  short pad_a;
  int pad_b;
  __forceinline Header() : type(g_messageType) {}
};

struct NoName { char name[64]; };
struct Moniker : NoName {
  int reserved;
  virtual void Build();
  const char* GetName() { if (!name[0]) Build(); return name; }
};
struct DyconetConnectionIdentifier : IdPair, Moniker {
  virtual void Build();
  __forceinline DyconetConnectionIdentifier() {}
  __forceinline void SetId(const IdPair* i) { lo = i->lo; hi = i->hi; name[0] = 0; }
};

struct DyconetLeaveResponseMessage : Header {
  virtual void Send();
  DyconetConnectionIdentifier connection;
  unsigned status;
  int tail;
  __forceinline DyconetLeaveResponseMessage(const Addr10& a, const DyconetConnectionIdentifier* c, unsigned s)
    { addr = a; connection.SetId(c); status = s; }
};

struct Messenger {
    bool SendAndLog(DyconetLeaveResponseMessage* m, void* addr);   // 0x65fc30
};
extern Messenger g_messenger;   // 0x10f91ac

struct LeaveRequest {
    char pad_0[0x18];
    char port[0x78 - 0x18];                      // +0x18
    DyconetConnectionIdentifier conn;            // +0x78
    Moniker key;                                 // +0xc8
};

struct Client {
    char pad_0[0x48];
    struct Addr { bool Equals(const DyconetConnectionIdentifier* c); } addr;  // +0x48, 0x4eaed0
    const char* Name();                          // 0x4d3430
};
struct ClientList {
    bool Contains(Moniker* key);                 // 0x65a7c0
    Client* Find(Moniker* key);                  // 0x65a860
};
struct Repl { char pad[8]; ClientList* clients; };

struct Server {
    char pad_0[0x6f8];
    const char* name;                            // +0x6f8
    char pad_6fc[0xadc - 0x6fc];
    Addr10 addr;                                 // +0xadc
    char pad_ae6[0xaf8 - 0xae6];
    bool authority;                              // +0xaf8
    char pad_af9[0xe28 - 0xaf9];
    Repl* repl;                                  // +0xe28
    char pad_e2c[0xf60 - 0xe2c];
    int state;                                   // +0xf60
    void RemoveClient(Client* c);                // 0x648fd0
    void HandleLeaveRequest(LeaveRequest* req);
};

// FUNCTION: 0064ae20
void Server::HandleLeaveRequest(LeaveRequest* req)
{
    unsigned status;
    DyconetConnectionIdentifier* conn = &req->conn;
    Moniker* key = &req->key;
    if (state != 0 && state != 1) {
        status = 3;
        LAZYLOG(p, g_migLog)
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: sending migration in progress leave response to %s", name, key->GetName());
    } else if (authority) {
        ClientList* l = repl->clients;
        if (l->Contains(key)) {
            Client* c = l->Find(key);
            if (c->addr.Equals(conn)) {
                LAZYLOG(p, g_okLog)
                if (p->level >= p->cfg->level) {
                    const char* n = name;
                    Log_FormatMessage(p, "%s: sending successfull leave response to %s", n, c->Name());
                }
                RemoveClient(c);
                status = 0;
            } else {
                status = 2;
                LAZYLOG(p, g_inUseLog)
                if (p->level >= p->cfg->level) {
                    const char* n = name;
                    Log_FormatMessage(p, "%s: sending address in use leave response to %s", n, c->Name());
                }
            }
        } else {
            status = 0;
            LAZYLOG(p, g_goneLog)
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "%s: sending successful leave response %s, client no longer exists", name, key->GetName());
        }
    } else {
        LAZYLOG(p, g_notAuthLog)
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "%s: sending not authority leave response to %s", name, key->GetName());
        status = 1;
    }
    DyconetLeaveResponseMessage m(addr, &req->conn, status);
    g_messenger.SendAndLog(&m, req->port);
}
}
