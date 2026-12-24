// STATUS: 90.5% left: scratch registers of the last sent sequence number (low half in ecx, original compares a copy of it with the first record)
// DOES: [Network] Sends this client the changes it has not seen yet: the recorded changes since its last sequence number if the history still has them, otherwise the full state. Does nothing while the connection is busy or the client is up to date.
// NAME: DyconetClient::Replicate
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
extern LogObj* g_status;                         // 0x153de5c

__forceinline LogObj* StatusLog()
{
    LogObj* p = g_status;
    if (p == 0) {
        GetCS()->Enter();
        p = g_status;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_status = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Tag {
    int value;
    Tag(int v) : value(v) {}
    Tag(const Tag& t) : value(t.value) {}
};
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned size, Tag tag);
};
extern Allocator* g_allocator;
struct Serial;
struct Low32 { unsigned v; Low32(const Serial& s); Low32(unsigned x) : v(x) {} };
struct Serial32 { unsigned v; Serial32(Serial s); Serial32(unsigned x) : v(x) {} };
struct Serial {
    bool AtLeast(unsigned x) const { unsigned l = lo; return l >= x; }
    bool Ge(Serial32 x) const { return lo >= x.v; }
    union { unsigned __int64 v; struct { unsigned lo, hi; }; };
    Serial(const Serial& o) : lo(o.lo), hi(o.hi) {}
    Serial() : v(0x8000000000000000ui64) {}
    bool IsValid() const { return v != 0x8000000000000000ui64; }
    bool operator<(const Serial& o) const { return v < o.v; }
    Serial(unsigned a, unsigned b) : lo(a), hi(b) {}
    Serial(unsigned __int64 x) : v(x) {}
    bool IsSet() const { return lo != 0 || hi != 0x80000000; }
    unsigned Low() const { return lo; }
    Serial operator-(const Serial& o) const { Serial r; r.v = lo - o.lo; return r; }
    Serial& operator--() { --lo; hi = 0; return *this; }
};
inline Low32::Low32(const Serial& s) : v(s.lo) {}
inline Serial32::Serial32(Serial s) : v(s.lo) {}
__forceinline bool GE(unsigned a, unsigned b) { return a >= b; }
struct Change { int pad[4]; unsigned sequence; };
__forceinline bool GA(unsigned a, unsigned b) { unsigned& x = a; unsigned& y = b; return x >= y; }
__forceinline bool GB(Serial a, unsigned b) { Serial& x = a; return x.lo >= b; }
__forceinline bool GC(Serial a, const Change* c) { return a.lo >= c->sequence; }
__forceinline bool GD(Serial a, const unsigned& b) { unsigned x = a.lo; return x >= b; }
__forceinline bool GE2(unsigned a, const unsigned& b) { const unsigned& x = a; return x >= b; }
__forceinline bool GF(Serial a, unsigned b) { a.hi = 0; return a.lo >= b; }
__forceinline bool GG(unsigned b, unsigned a) { return a >= b; }
__forceinline bool GH(unsigned __int64 a, unsigned b) { return (unsigned)a >= b; }
__forceinline bool GI(Serial32 a, Serial32 b) { Serial32& x = a; Serial32& y = b; return x.v >= y.v; }
__forceinline bool GJ(unsigned a, unsigned b) { return b > a; }
struct Node {
    Change* change;
    Node* next;
    Node* prev;
    Node() {}
    Node(Change* const& c, Node* n, Node* p) : change(c), next(n), prev(p) {}
    static void* operator new(unsigned size) { Allocator* a = g_allocator; return a->Alloc(size, Tag(0x18)); }
    static void operator delete(void*);
};
struct List {
    Node head, tail;
    int count;
    List() { head.next = &tail; head.prev = 0; tail.next = 0; tail.prev = &head; count = 0; }
    ~List() { Clear(); }
    void Clear();                                // 0x645dd0
    __forceinline void Append(Change* const& c) {
        Node* prev = tail.prev;
        Node* n = new Node(c, &tail, prev);
        prev->next = n;
        tail.prev = n;
        ++count;
    }
};
struct Source { virtual void GetAll(List* changes); };
struct History {
    int pad[2];
    Source* source;                              // +8
    unsigned capacity;                           // +c
    bool empty;                                  // +10
    unsigned next;                               // +14
    unsigned first;                              // +18
    Change** records;                            // +1c
    Serial current;                              // +20
    Serial Current() const { return current; }
    bool CanDelta(Serial base) const { return base.IsSet() && !empty && base.Ge(Serial32(records[first]->sequence)); }
    Change* First() const { return records[first]; }
    Change*& Recent(unsigned back) { return records[(capacity - back - 1 + next) % capacity]; }
};
struct Manager { History* GetHistory(); };
struct Message;
struct Connection { bool IsBusy(); void Send(Message*); };
extern int g_replicationId;
struct Message {
    virtual void Serialize();
    int id;
    Connection* conn;
    int flags;
    Message(Connection* c) : id(g_replicationId), conn(c), flags(0) {}
};
struct ReplicationMessage : Message {
    bool incremental;
    Serial sequence;
    List changes;
    ReplicationMessage(Connection* c, bool delta) : Message(c), incremental(delta) {}
};
struct ClientBase {
    virtual void Format();
    char name[0x40];
    Manager* manager;                            // +0x44
    char pad48[0xb08 - 0x48];
    Connection* conn;                            // +0xb08
};
struct DyconetClient : ClientBase {
    char padb0c[0xb18 - 0xb0c];
    Serial last;                                 // +0xb18
    const char* GetName() { if (!name[0]) Format(); return name; }
    void Replicate();
};

// FUNCTION: 0065c120
void DyconetClient::Replicate()
{
    History* history = manager->GetHistory();
    if (conn->IsBusy()) return;
    Serial current = history->current;
    Serial prev = last;
    if (prev.IsValid() && prev.v >= current.v) return;
    bool delta = history->CanDelta(prev);
    ReplicationMessage msg(conn, delta);
    if (delta) {
        Serial remaining = current - prev;
        do {
            --remaining;
            msg.changes.Append(history->Recent(remaining.lo));
        } while (remaining.lo);
    } else {
        LogObj* p = StatusLog();
        int level = p->cfg->level; if (p->level >= level)
            Log_FormatMessage(p, "%s: sending full state replication", GetName());
        history->source->GetAll(&msg.changes);
    }
    msg.sequence = current;
    conn->Send(&msg);
    last = current;
}
