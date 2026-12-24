// STATUS: MATCH
// DOES: [Network] Takes a received packet, notes where it came from and puts it into the queue.
// NAME: Netlib::Sprocket::OnReceive
// FILLER: no-code knobs for dead stores the original keeps: struct s (host copy next to the escaping timestamp buffer) and the volatile pv for the port
// Incoming packet path on the manager containing the PortAddress at +0xa800.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
unsigned __stdcall HostLong(unsigned);
unsigned short __stdcall HostShort(unsigned short);
void* __cdecl w_memmove(void*, const void*, unsigned);
struct CS { void Enter(); void Leave(); };
CS* __cdecl GetCS();
struct LogCfg { char pad[0x20c]; int level; };
struct LogObj {
    int unused;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj*, const char*, ...);
extern LogObj *g_sim, *g_received, *g_drop;
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void* Alloc(unsigned sz, Tag t);
    virtual void Free(void* p, Tag t);
};
extern IAlloc* g_alloc;
inline void* operator new(unsigned, void* p) { return p; }
struct Time { unsigned lo, hi; Time() : lo(0), hi(0x80000000) {} Time& operator=(const Time& o) { lo = o.lo; hi = o.hi; return *this; } };
Time __cdecl w_timeGetTime();
struct NameBuf { char name[64]; NameBuf() { name[0] = 0; } };
struct Ip { unsigned lo, hi; Ip(unsigned a) : lo(a), hi(0) {} Ip() : lo(0), hi(0x80000000) {} };
struct Port { unsigned v; Port(unsigned a) : v(a) {} Port() : v(0x80000000) {} };
struct EpVal { unsigned port; Ip ip; EpVal(unsigned p, const Ip& a) : port(p), ip(a) {} EpVal() {} };
struct PortAddress : NameBuf {
    virtual void Format();
    EpVal value;
    PortAddress(const Port& pp, const Ip& a) { value.port = pp.v; value.ip = a; }
    void Assign(const PortAddress& a) { name[0] = 0; value.port = a.value.port; value.ip.lo = a.value.ip.lo; value.ip.hi = a.value.ip.hi; }
    PortAddress() {}
};
struct Table { void CopyEntry64(PortAddress* address, char* name); };
extern Table g_table;

struct Packet {
    virtual ~Packet();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void ReadHeader();
    int pad4;
    void* data;
    char padC[0x18 - 0xc];
    unsigned bits;
    char pad1c[0x38 - 0x1c];
    Time sent, received;
    int id;
    int pad4c[3];
    PortAddress to, from;
    char local[64], remote[64];
    int tail[2];
    Packet(unsigned size, bool flag);
    void SetFlag();
    static void* operator new(unsigned sz) { IAlloc* a = g_alloc; return a->Alloc(sz, Tag(5)); }
    static void operator delete(void* p) { g_alloc->Free(p, Tag(5)); }
};
struct Stats { void Add(unsigned bytes); };
struct Simulation { void Enqueue(Packet*); };
struct Ring {
    unsigned head, tail, reserved;
    Packet* entries[128];
    char lock[0x18];
    void Push(Packet* p) {
        EnterCriticalSection(lock);
        entries[head] = p;
        head = (head + 1) & 127;
        LeaveCriticalSection(lock);
    }
};
struct NetMgr {
    char pad0[0x190];
    Stats stats;
    char pad191[0x320-0x191];
    char buffer[0x2564-0x320];
    Ring queue;
    char pad2788[0x67b8-0x2788];
    Simulation simulation;
    char pad67b9[0xa800-0x67b9];
    PortAddress address;
    unsigned short family, port;
    unsigned ip;
    char padA858[0xa867-0xa858];
    bool flag;
    char padA868[2];
    bool simulate;
    void Receive(unsigned);
};

// FUNCTION: 006650c0
void NetMgr::Receive(unsigned size) {
    Packet* p = new Packet(size, flag);
    void* d = p->data; w_memmove(d, buffer, size);
    p->ReadHeader();
    p->SetFlag();
    struct { char ip[8]; char t[8]; } s; Ip host(HostLong(ip)); new (s.ip) Ip(host);
    unsigned rp = HostShort(port); volatile unsigned pv; pv = rp;
    PortAddress source(rp, host);
    g_table.CopyEntry64(&source, p->remote);
    p->from.Assign(source);
    g_table.CopyEntry64(&address, p->local);
    p->to.Assign(address);

    if (simulate) {
        simulation.Enqueue(p);
        LogObj* l = g_sim;
        if (!l) {
            GetCS()->Enter();
            l = g_sim;
            if (!l) {
                static LogObj s(0, "sprocket:inbound");
                l = &s;
                g_sim = l;
            }
            GetCS()->Leave();
        }
        if (l->level >= l->cfg->level)
            Log_FormatMessage(l, "packet #%d from %s sent at time %x placed on receive simulation queue",
                               p->id, p->remote, p->sent.lo);
    } else {
        p->received = *new (s.t) Time(w_timeGetTime());
        stats.Add((p->bits + 7) >> 3);
        LogObj* l = g_received;
        if (!l) {
            GetCS()->Enter();
            l = g_received;
            if (!l) {
                static LogObj s(0, "sprocket:inbound");
                l = &s;
                g_received = l;
            }
            GetCS()->Leave();
        }
        int level = l->cfg->level;
        if (l->level >= level)
            Log_FormatMessage(l, "packet #%d from %s sent at time %x received at time %x",
                               p->id, p->remote, p->sent.lo, p->received.lo);
        if (((queue.head + 1) & 127) != queue.tail) {
            queue.Push(p);
        } else {
            LogObj* e = g_drop;
            if (!e) {
                GetCS()->Enter();
                e = g_drop;
                if (!e) {
                    static LogObj s(2, "sprocket:readerWriter");
                    e = &s;
                    g_drop = e;
                }
                GetCS()->Leave();
            }
            if (e->level >= e->cfg->level)
                Log_FormatMessage(e, "receive queue is full, dropping packet");
            delete p;
        }
    }
}
