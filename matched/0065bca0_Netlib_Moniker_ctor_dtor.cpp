// STATUS: MATCH
// DOES: [Network] Adds a machine to a session and opens a connection to it.
// NAME: Netlib::DyconetClient::DyconetClient
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

extern LogObj* g_dycLog;                         // 0x153de48

__forceinline LogObj* DycLog()
{
    LogObj* p = g_dycLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_dycLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_dycLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

namespace Netlib {
struct DyconetClient;
struct Moniker {
    virtual void Format();
    char name[64];
    Moniker() { name[0] = 0; }
    const char* Text() { if (!name[0]) Format(); return name; }
};

struct __declspec(align(8)) Id { unsigned lo, hi; };
struct Index { int value; Index() : value(0x80000000) {} };
struct __declspec(align(8)) ConnectionId : Id, Moniker {
    ConnectionId(const ConnectionId& src) : Id(src), Moniker(src) {}
    virtual void Format();
};
struct ConnectionIndex : Index, Moniker {
    ConnectionIndex(const ConnectionIndex& src) : Index(src), Moniker(src) {}
    virtual void Format();
    ConnectionIndex() {}
};
struct NetworkAddress63ef50 : Moniker {
    char pad44[0xb8 - 0x44];
    NetworkAddress63ef50(const NetworkAddress63ef50&);            // 0063ef50
    virtual void Format();
};
struct TrunkPortAddress : Moniker {
    unsigned type, lo, hi, index;
    int field54;
    virtual void Format();
    TrunkPortAddress() : type(4), lo(0), hi(0x80000000), index(0x80000000) {}
};
struct String {
    unsigned short length, capacity;
    void* buffer;
    String() : length(0), capacity(0), buffer(&capacity) {}
    ~String();                                         // 0065eb00
    void Assign(const String&);                       // 0065ec70
};
struct Stamp {
    unsigned lo, hi;
    Stamp() : lo(0), hi(0x80000000) {}
};

struct Conduit {
    char pad00[0x1768];
    char data[0x97f0 - 0x1768];
    void* field97f0;
    void* field97f4;
    void Start();                                     // 0066dbf0
};
struct PortTable {
    Conduit* FindFree(DyconetClient*, const String&, const NetworkAddress63ef50&,
                      const TrunkPortAddress&, int, int); // 00667040
};
struct Iterator { void* p; Iterator(void*); };
struct PeerList {
    Iterator Append(const NetworkAddress63ef50&, DyconetClient* const&); // 0065bb70
};
struct Owner { char pad0[0xd0]; PeerList peers; };

struct AddressTable {
    bool CopyLookupFields(const NetworkAddress63ef50&, void*, TrunkPortAddress&);
};
extern AddressTable g_addresses;                      // 0153cc80
unsigned PopCount(const unsigned&);                     // 00659780

struct Manager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual void AddClient(DyconetClient*);

    char pad04[0x6fc - 4];
    PortTable* ports;
    char pad700[0xadc - 0x700];
    char lookup[0xca8 - 0xadc];
    DyconetClient* authority;
    char padCAC[0xe00 - 0xcac];
    DyconetClient* local;
    int First();                                       // 0063d030
    int Second();                                      // 0063d050
    Owner* GetOwner();                                 // 0063d480
    bool Replicating();                                // 0063d190
};

struct DyconetClient : Moniker {
    Manager* mgr;
    ConnectionId id;
    ConnectionIndex index;
    int fieldE0;
    NetworkAddress63ef50 address;
    String label;
    int field1A4;
    Stamp time1A8;
    bool local, authority;
    char pad1B2[6];
    Stamp time1B8;
    unsigned mask, bits;
    int state, field1CC;
    Stamp time1D0, time1D8, time1E0, time1E8;
    int field1F0, field1F4;
    Stamp time1F8;
    float field200;
    ConnectionIndex indices[32];
    Conduit* conduit;
    void* data;
    void* fieldB0C;
    void* fieldB10;
    bool flagB14, flagB15, flagB16;
    Stamp timeB18;
    int stateB20;

    virtual void Format();
    virtual ~DyconetClient();
    void RequestReplication();                         // 00659d70
    DyconetClient(Manager*, const ConnectionId&, const ConnectionIndex&, const int&,
                  const String&, const NetworkAddress63ef50&, bool, bool, unsigned, unsigned);
};

// FUNCTION: 0065bca0
DyconetClient::DyconetClient(Manager* manager, const ConnectionId& connection,
                             const ConnectionIndex& slot, const int& field,
                             const String& name, const NetworkAddress63ef50& addr,
                             bool isAuthority, bool isLocal, unsigned flags, unsigned start)
    : mgr(manager), id(connection), index(slot), fieldE0(field), address(addr),
      local(isLocal), authority(isAuthority), state(3), stateB20(3)
{
    label.Assign(name);
    stateB20 = 3;
    field1F4 = 0;
    field1F0 = 0;
    TrunkPortAddress port;
    g_addresses.CopyLookupFields(addr, manager->lookup, port);
    conduit = mgr->ports->FindFree(this, name, addr, port, manager->First(), manager->Second());
    conduit->Start();
    data = J_(conduit->data);
    fieldB0C = conduit->field97f4;
    fieldB10 = J_(conduit->field97f0);
    if (authority) mgr->authority = this;
    if (local) mgr->local = this;
    Owner* owner = mgr->GetOwner();
    PeerList& pl = owner->peers;
    pl.Append(address, this);

    LogObj* log = DycLog();
    if (log->level >= log->cfg->level) {
        int ix = index.value;
        const char* ta = address.Text();
        const char* ti = id.Text();
        const char* tm = Text();
        Log_FormatMessage(log, "dyconet client added %s %s %s index=%d local=%d, authority=%d",
                          tm, ti, ta, ix, local, authority);
    }
    mgr->AddClient(this);
    flagB16 = false;
    flagB15 = false;
    flagB14 = false;
    if (mgr->Replicating() && !local)
        RequestReplication();
    mask = flags;
    bits = PopCount(mask);
    time1D0.lo = start;
    { unsigned& q = time1D0.hi; q = 0; }
    field200 = 0;
}
}
