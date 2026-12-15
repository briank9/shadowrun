// STATUS: 59.2% lock and flag stack slots swapped, unlink and KeyPair assignment use extra address calculations
struct CS { void Enter(); void Leave(); };
CS* GetCS();
struct LogCfg { char pad[0x20c]; int level; };
struct LogObj {
    int pad;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int severity, const char* category) { Assign(severity, category); }
    bool Enabled() const { return level >= cfg->level; }
};
void Log_FormatMessage(LogObj*, const char*, ...);
extern LogObj *g_unregistered, *g_failed, *g_removed, *g_decremented;

#define GET_LOG(global, severity, p) \
    LogObj* p = global; \
    if (!p) { \
        GetCS()->Enter(); \
        p = global; \
        if (!p) { \
            static LogObj s(severity, "keys"); \
            p = &s; \
            global = p; \
        } \
        GetCS()->Leave(); \
    }

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
int __stdcall XNetUnregisterKey(const char*);
struct CritSec { void Enter(); void Leave(); };

namespace Netlib {
struct Moniker {
    virtual void Format() const;
    mutable char name[64];
    const char* Name() const {
        if (!name[0]) Format();
        return name;
    }
    Moniker& operator=(const Moniker&) { name[0] = 0; return *this; }
};
template<int N> struct Key {
    char data[N + 2];
};
struct KeyPair : Moniker {
    virtual void Format() const;
    Key<8> first;
    Key<16> second;
};
struct Entry {
    bool registered;
    unsigned refs;
    KeyPair pair;
    Entry(bool registered, unsigned refs, const KeyPair& pair);
};
struct Node {
    Key<8> key;
    Entry value;
    Node *next, *prev;
};
struct List {
    Node head, tail;
    int count;
    Node** Find(Node**, const Key<8>&);
    Entry& operator[](const Key<8>&);
    void Remove(Node* n) {
        Node* prev = n->prev;
        prev->next = n->next;
        n->next->prev = prev;
        Allocator* a = g_allocator;
        a->Free(n, MemTag(55));
        --count;
    }
};
struct KeyPairs {
    char flag;
    List list;
    CritSec lock;
    void RemoveRegisteredKeyPair(const KeyPair& pair);
};

// FUNCTION: 0063a8c0
void KeyPairs::RemoveRegisteredKeyPair(const KeyPair& pair)
{
    lock.Enter();
    Node* n;
    list.Find(&n, pair.first);
    unsigned refs = n->value.refs - 1;
    bool registered = n->value.registered;
    if (refs == 0) {
        if (registered) {
            int result = XNetUnregisterKey(pair.first.data + 2);
            if (!result) {
                GET_LOG(g_unregistered, 1, p);
                int threshold = p->cfg->level;
                if (p->level >= threshold)
                    Log_FormatMessage(p, "XNetUnregisterKey %s", pair.Name());
            } else {
                GET_LOG(g_failed, 3, p);
                int threshold = p->cfg->level;
                if (p->level >= threshold)
                    Log_FormatMessage(p, "XNetUnregisterKey %s failed with result:%d", pair.Name(), result);
            }
        }
        list.Remove(n);
        GET_LOG(g_removed, 1, p);
        if (p->Enabled())
            Log_FormatMessage(p, "RemoveRegisteredKeyPair %s", pair.Name());
    } else {
        list[pair.first] = Entry(registered, refs, pair);
        GET_LOG(g_decremented, 1, p);
        if (p->Enabled())
            Log_FormatMessage(p, "RemoveRegisteredKeyPair %s, new ref count %u", pair.Name(), refs);
    }
    lock.Leave();
}
}
