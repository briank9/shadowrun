// STATUS: 30.7% 602/601 bytes, frame 0x4c vs 0x54, serial comparison registers and ring buffer arithmetic differ
struct CriticalSection { void Enter(); void Leave(); };
CriticalSection* GetCS();
struct LogConfig { char pad[0x20c]; int level; };
struct Log {
    int pad;
    LogConfig* config;
    int level;
    Log(int, const char*);
};
extern Log* g_status;
void LogPrint(Log*, const char*, ...);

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
struct Change { int pad[4]; unsigned sequence; };
struct Node {
    Change* change;
    Node* next;
    Node* prev;
    Node() {}
    Node(Change* const& c, Node* n, Node* p) : change(c), next(n), prev(p) {}
    static void* operator new(unsigned size) {
        Allocator* a = g_allocator;
        return a->Alloc(size, Tag(0x18));
    }
    static void operator delete(void*);
};
struct List {
    Node head, tail;
    int count;
    List() {
        head.next = &tail;
        head.prev = 0;
        tail.next = 0;
        tail.prev = &head;
        count = 0;
    }
    ~List() { Clear(); }
    void Clear();
    __forceinline void Append(Change* const& c) {
        Node* prev = tail.prev;
        Node* n = new Node(c, &tail, prev);
        prev->next = n;
        tail.prev = n;
        ++count;
    }
};
struct Source { virtual void GetAll(List* changes); };
typedef unsigned __int64 Serial;
const Serial invalidSerial = 0x8000000000000000ui64;
struct History {
    int pad[2];
    Source* source;
    unsigned capacity;
    bool empty;
    volatile unsigned next; unsigned first;
    Change** records;
    Serial current;
    bool CanDelta(Serial base) { return base != invalidSerial && !empty && unsigned(base) >= records[first]->sequence; }
};
struct Manager { History* GetHistory(); };
struct Message;
struct Connection {
    bool IsBusy();
    void Send(Message*);
};
extern int g_replicationId;
struct Message {
    virtual void Serialize();
    int id;
    Connection* conn;
    int flags;
    Message(Connection* c) : id(g_replicationId), conn(c), flags(0) {}
};
namespace Netlib {
struct ReplicationMessage : Message {

    bool incremental;
    Serial sequence;
    List changes;
    ReplicationMessage(Connection* c, bool delta)
        : Message(c), incremental(delta), sequence(invalidSerial) {}
};
struct ClientBase {
    virtual void Format();
    char name[0x40];
    Manager* manager;
    char pad48[0xb08 - 0x48];
    Connection* conn;
};
struct DyconetClient : ClientBase {
    char padb0c[0xb18 - 0xb0c];
    Serial last;
    const char* GetName() { if (!name[0]) Format(); return name; }
    void Replicate();
};

// FUNCTION: 0065c120
void DyconetClient::Replicate() {
    History* history = manager->GetHistory();
    if (conn->IsBusy()) return;
    Serial current = history->current;
    if (last != invalidSerial && last >= current) return;
    bool delta = history->CanDelta(last);
    ReplicationMessage msg(conn, delta);
    if (delta) {
        unsigned remaining = unsigned(current - last);
        do {
            --remaining;
            unsigned size = history->capacity;
            unsigned index = (size - remaining - 1 + history->next) % size;
            msg.changes.Append(history->records[index]);
        } while (remaining);
    } else {
        Log* log = g_status;
        if (!log) {
            GetCS()->Enter();
            log = g_status;
            if (!log) {
                static Log status(1, "network:status");
                log = &status;
                g_status = log;
            }
            GetCS()->Leave();
        }
        int level = log->config->level;
        if (log->level >= level)
            LogPrint(log, "%s: sending full state replication", GetName());
        history->source->GetAll(&msg.changes);
    }
    msg.sequence = current;
    conn->Send(&msg);
    last = current;
}
}
