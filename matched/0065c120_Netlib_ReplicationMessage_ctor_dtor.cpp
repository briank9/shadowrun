// STATUS: MATCH
// FILLER: two equal arms around --remaining, cl joins them after it has given out registers. The extra reference to history gives it esi and this edi; no code is emitted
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
template <class T, class Storage, int kNumBits> class bintOf
{
public:
    static Storage GetUnset() { return (Storage)1 << (sizeof(Storage) * 8 - 1); }
    bintOf() : m_value(GetUnset()) {}
    bintOf(T value) : m_value(value) {}
    bintOf& operator=(T value) { m_value = value; return *this; }
    bintOf& operator=(const bintOf& other) { m_value = other.m_value; return *this; }
    T GetValue() const { return (T)m_value; }
    bintOf& operator--() { --m_low; m_high = 0; return *this; }
    bintOf operator-(const bintOf& o) const { bintOf r; r.m_value = (unsigned long)m_value - (unsigned long)o.m_value; return r; }
    bool IsUnset() const { return m_value == GetUnset(); }
    bool IsSet() const { return m_low != 0 || m_high != 0x80000000; }
    union { Storage m_value; struct { unsigned m_low, m_high; }; };
};
typedef bintOf<unsigned __int64, unsigned __int64, 32> TransactionNumber;
struct Change { virtual ~Change(); int m_refs; void* m_class; const TransactionNumber& GetNumber() const { return m_number; } TransactionNumber m_number; };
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
struct TransactionRing {
    Change* GetFront() const { return m_transactions[m_start]; }
    Change*& GetFromBack(unsigned number) { return m_transactions[(m_capacity - number - 1 + m_end) % m_capacity]; }
    bool IsEmpty() const { return m_isEmpty; }
    unsigned m_capacity; bool m_isEmpty; unsigned m_end; unsigned m_start; Change** m_transactions;
};
struct Source { virtual void GetAll(List* changes); };
struct History {
    const TransactionNumber& GetNextNumber() const { return m_nextNumber; }
        int pad[2]; Source* source; TransactionRing m_transactions; TransactionNumber m_nextNumber;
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
    TransactionNumber sequence;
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
    TransactionNumber GetLast() const { return last; }
    TransactionNumber last;                                 // +0xb18
    const char* GetName() { if (!name[0]) Format(); return name; }
    void Replicate();
};

// The history test compares the member itself, not the local copy: the original has its low half in ecx and a second copy in edx.
// FUNCTION: 0065c120
void DyconetClient::Replicate()
{
    History* history = manager->GetHistory();
    if (conn->IsBusy()) return;
    TransactionNumber next = history->GetNextNumber();
    TransactionNumber last = GetLast();
    if (last.IsSet() && last.m_value >= next.m_value) return;
    bool delta = last.IsSet() && !history->m_transactions.IsEmpty() && !(this->last.m_low < history->m_transactions.GetFront()->GetNumber().m_low);
    ReplicationMessage msg(conn, delta);
    if (delta) {
        TransactionNumber remaining = next - last;
        do {
            if (history->m_transactions.IsEmpty()) --remaining; else --remaining; // FILLER: equal arms, see the header
            msg.changes.Append(history->m_transactions.GetFromBack(remaining.m_low));
        } while (remaining.m_low);
    } else {
        LogObj* p = StatusLog();
        int level = p->cfg->level; if (p->level >= level)
            Log_FormatMessage(p, "%s: sending full state replication", GetName());
        history->source->GetAll(&msg.changes);
    }
    msg.sequence = next;
    conn->Send(&msg);
    this->last = next;
}
