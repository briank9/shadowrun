// STATUS: MATCH
// DOES: [Network] The host takes a machine and its players out of the session.
// NAME: Netlib::DyconetConnection::RemoveClient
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

extern LogObj* g_dyStatusLog;                    // 0x153d25c

__forceinline LogObj* StatusLog()
{
    LogObj* p = g_dyStatusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_dyStatusLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:status");
            p = &s;
            g_dyStatusLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;

struct Id8 { int a, b; };
struct P48 { char pad[0x48]; };
struct UserId : P48, Id8 { };                    // id at +0x48

struct Trans { };
struct UserTrans : Trans {
    char p0[0xd0]; int type; char p1[0xdc - 0xd4]; bool flag; char p2[0x120 - 0xdd]; Id8 id; char p3[0x208 - 0x128];
    UserTrans();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x47)); }
    static void operator delete(void*, Tag);
};

struct Replication { void AddTransactionLogged(Trans* t); };   // 0x646030

struct Addr { char pad[0x48]; };
struct Key4 { int key; };
struct P44 { char pad[0x44]; };
struct KeyBase : P44, Key4 { };                  // key at +0x44
struct Client {
    virtual void FillName();
    char name[0x48 - 4];                         // +4
    char addr[0x98 - 0x48];                      // +0x48
};
struct ClientEx : Client {
    KeyBase kb;                                  // +0x98
    int pad_e0;
    int port;                                    // +0xe4
};
Trans* __cdecl Net_CreateNetworkAddress(void* a, void* b);   // 0x646ce0

struct PlayerObj { char p0[0x58]; UserId uid; char p1[0xec - 0x58 - sizeof(UserId)]; int key; };

struct Node { char p0[0x50]; PlayerObj* obj; Node* next; };
struct Roster { char p0[0x5c]; Node* first; char p1[0x68 - 0x60]; Node head; };
struct ReplHost { char p0[8]; Roster* roster; };

struct Dyconet {
    char pad_0[0xe28];
    Replication* repl;                           // +0xe28
    void RemoveClient(ClientEx* c);
};

// FUNCTION: 00648fd0
void Dyconet::RemoveClient(ClientEx* c)
{
    LogObj* p = StatusLog();
    int lv = *(volatile int*)&p->cfg->level;
    if (p->level >= lv) {
        if (c->name[0] == 0) c->FillName();
        Log_FormatMessage(p, "removing client %s", c->name);
    }
    Roster* r = ((ReplHost*)repl)->roster;
    Node* n = r->first;
    Node* end = &r->head;
    if (n != end) {
    KeyBase* kb = &c->kb;
    do {
        PlayerObj* o = n->obj;
        n = n->next;
        Key4* kp = kb;
        if (o->key == kp->key) {
            UserId* u = &o->uid;
            UserTrans* t = new UserTrans;
            t->type = 1;
            Id8* ip = u;
            t->id = *ip;
            t->flag = false;
            repl->AddTransactionLogged(t);
        }
    } while (n != end);
    }
    repl->AddTransactionLogged(Net_CreateNetworkAddress(c->addr, &c->port));
}
