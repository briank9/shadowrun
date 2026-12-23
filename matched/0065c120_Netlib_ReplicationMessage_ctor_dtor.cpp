// STATUS: 85.9% Same size, frame and flow. this/history (edi, esi) and the two halves of last (ecx, eax) sit in swapped registers; original compares a copy of the low half with the first record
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
struct Serial {
    union { unsigned __int64 v; struct { unsigned lo, hi; }; };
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
struct Low32 { unsigned v; Low32(const Serial& s) : v(s.lo) {} Low32(unsigned x) : v(x) {} };
__forceinline bool GE(unsigned a, unsigned b) { return a >= b; }
struct Change { int pad[4]; unsigned sequence; };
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
    bool CanDelta(Serial base) { return (base.lo || base.hi != 0x80000000) && !empty && GE(base.lo, records[first]->sequence); }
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
