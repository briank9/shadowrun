// STATUS: 95.1% left: msg/addr in ebx/ebp swapped through the function, J_ identity helpers still used for argument order
// DOES: [Network] Handles a request to join a game session: checks that the player is allowed and there is room (32 at most), gives them a free slot number, and sends back an accept or refuse reply.
// NAME: DyconetConnection::HandleJoinRequest (own name)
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

extern LogObj* g_joinLogA;                       // 0x153d410
extern LogObj* g_joinLogB;                       // 0x153d3fc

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

struct Id8 { int a, b; };
struct Member { virtual void BuildName(); char name[0x44]; };
struct User : Member, Id8 {
    bool Equals(User*);                         // 0x4eaed0
};
inline Id8* AsId(User* u) { return u; }
struct Addr10 { short s[5]; };
struct IndexBase {
    virtual void BuildName();
    char name[0x40];
    unsigned value;
    IndexBase() : value(0x80000000) { name[0] = 0; }
};
struct Index : IndexBase {
    virtual void BuildName();
    void CopyFrom(const Index&);                 // 0x48fb60
    Index operator++();                       // 0x645ff0
    void Advance() {
        value = (value + 1) & 31;
        name[0] = 0;
    }
};
struct Client { Member display; User user; Index index; };
struct Address { char data[0x60]; };
struct JoinMsg {
    char pad[8];
    Id8 id1, id2;
    Address from;
    char pad78[0xc8 - 0x78];
    User user;
    int slots, field11c;
    const char* name;
    Address address;
};
struct StringBuffer { int data[2]; ~StringBuffer(); };   // 0x65eb00
struct JoinResponse {
    char pad[0x68];
    Addr10 address;
    char pad72[0x7c - 0x72];
    bool cached;
    char pad7d[0xc0 - 0x7d];
    Id8 user;
    char padc8[0x114 - 0xc8];
    StringBuffer buffer;
    char pad11c[0x270 - 0x11c];
    int error;
    char pad274[0x288 - 0x274];
    JoinResponse();                              // 0x63f550
    void InitFields(const Addr10&, User*, Index*, void*, void*, void*, void*, void*, const Id8&, const Id8&);
};
struct Messenger { void Send(JoinResponse*, Address*); }; // 0x65fc30
extern Messenger g_messenger;
extern const char* g_results[];
void* GetLocalId();                              // 0x631000
void* GetSession();                              // 0x632250
struct Roster {
    char pad[0x258]; unsigned count;
    bool HasIndex(Index*);                       // 0x65a700
    bool HasAddress(Address*);                   // 0x65a7c0
    Client* Find(Address*);                      // 0x65a860
};
struct Transaction;
Transaction* CreateNetworkAddress(User*, int*, int*, Address*, Index*); // 0x646c20
struct Replication {
    char pad[8]; Roster* roster;
    void AddTransactionLogged(Transaction*);     // 0x646030
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Res { int v; Res(int x) : v(x) {} Res(const Res& o) : v(o.v) {} };
inline void* operator new(unsigned int, void* p) { return p; }
union OldRes { Client* old; int res; };

namespace Netlib {
struct DyconetConnection {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual Res AuthorizeJoin(JoinMsg*);
    char pad4[0x6f8 - 4];
    const char* name;
    char pad6fc[0xadc - 0x6fc];
    Addr10 address;
    char padae6[0xaf8 - 0xae6];
    bool active;
    char padaf9[3];
    char dataAfc[0xc10 - 0xafc];
    Index localIndex;
    User localUser;
    char padca8[0xe28 - 0xca8];
    Replication* repl;
    char pade2c[8];
    Index next;
    char pade7c[0xf60 - 0xe7c];
    int migrationState;
    void RemoveClient(Client*);                  // 0x648fd0
    bool CanJoin() { return migrationState == 0 || migrationState == 1; }
    void HandleJoinRequest(JoinMsg*);
};

// FUNCTION: 0064a9e0
void DyconetConnection::HandleJoinRequest(JoinMsg* msg)
{
    Address* addr = J_(&msg->address);
    Index index;
    int status;
    OldRes u;
    bool enabled = active;
    if (enabled) {
        if (CanJoin()) {
            Roster* list = repl->roster;
            if (list->HasAddress(J_(addr))) {
                Client* old = list->Find(addr); u.old = old;
                if (old->user.Equals(J_(&msg->user))) {
                    status = 0;
                    index.CopyFrom((*(Client* volatile*)&u.old)->index);
                    goto respond;
                }
                RemoveClient(old);
            }
            status = (new (&u.res) Res(AuthorizeJoin(J_(msg))))->v;
            if (!status) {
                if (!(*(Roster* volatile*)&list)->HasAddress(addr)) {
                    if (J_(repl->roster)->count < 32) {
                        while ((*(Roster* volatile*)&list)->HasIndex(&next)) {
                            next.Advance();
                            if (next.value == 0x80000000) ++next;
                        }
                        index.CopyFrom(next);
                        repl->AddTransactionLogged(CreateNetworkAddress(J_(&msg->user), &msg->slots, J_(&msg->field11c), addr, &index));
                        status = 0;
                    }
                } else {
                    Client* client = (*(Roster* volatile*)&list)->Find(addr);
                    if (client->user.Equals(J_(&msg->user))) {
                        status = 0;
                        index.CopyFrom(*J_(&client->index));
                    } else {
                        status = 3;
                    }
                }
            }
        } else {
            status = 5;
        }
    } else {
        status = 4;
    }
respond:
    JoinResponse reply;
    if (!status) {
        void* local = GetLocalId();
        void* session = GetSession();
        reply.InitFields(address, &msg->user, &index, local, session, dataAfc, &localUser, &localIndex, msg->id1, msg->id2);
        LAZY_LOG(p, g_joinLogA, 1, "dyconet:status")
        if (p->level >= p->cfg->level) {
            const char* to = msg->name; const char* nm = name;
            Log_FormatMessage(p, "%s: sending succesful join request to %s", nm, to);
        }
        g_messenger.Send(&reply, &msg->from);
    } else {
        reply.address = *J_(&address);
        Id8* user = AsId(&msg->user);
        reply.user = *user;
        reply.cached = false;
        reply.error = status;
        LAZY_LOG(p, g_joinLogB, 1, "dyconet:status")
        int lv = p->cfg->level;
        if (p->level >= lv) {
            const char* to = msg->name; const char* nm = name; const char* rs = g_results[status];
            Log_FormatMessage(p, "%s: sending failed join request (%s) to %s", nm, rs, to);
        }
        g_messenger.Send(J_(&reply), &msg->from);
    }
}
}
