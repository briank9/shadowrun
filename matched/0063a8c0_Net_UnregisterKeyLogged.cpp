// STATUS: MATCH
// DOES: [Network] Lowers the reference count of a registered network key pair and, when it reaches zero, unregisters the key and removes the entry from the list.
// NOTE: the local struct for the lock pointer and the flag sets their stack slots.
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)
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

#define GET_LOG(global, severity, p) \
    static LogObj* volatile global##_; \
    LogObj* p = global##_; \
    if (!p) { \
        GetCS()->Enter(); \
        p = global##_; \
        if (!p) { \
            static LogObj s(severity, "keys"); \
            p = &s; \
            global##_ = p; \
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
struct CritSec {  void Enter(); void Leave(); };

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
struct KeyPairEntry {
    bool registered;
    unsigned refs;
    KeyPair pair;
    KeyPairEntry(bool registered, unsigned refs, const KeyPair& pair);
};
struct KeyPairNode {
    Key<8> key;
    KeyPairEntry value;
    KeyPairNode *next, *prev;
};
struct It { KeyPairNode* p; It() {} It(KeyPairNode* n) : p(n) {} KeyPairNode* operator->() const { return p; } KeyPairNode& operator*() const { return *p; } };
struct KeyPairList {
    KeyPairNode head, tail;
    int count;
    __declspec(noalias) It Find(const Key<8>&);
    KeyPairEntry& operator[](const Key<8>&);
    It Erase(It where) {
        KeyPairNode* prev = where.p->prev; KeyPairNode* next = where.p->next; prev->next = next; next->prev = prev; KeyPairNode* n = where.p;
        Allocator* al = g_allocator; al->Free(n, MemTag(55));
        --count;
        return It(next);
    }
};
struct KeyPairs {
    char flag;
    KeyPairList list;
    CritSec lock;
    void RemoveRegisteredKeyPair(const KeyPair& pair);
};

// FUNCTION: 0063a8c0
void KeyPairs::RemoveRegisteredKeyPair(const KeyPair& pair)
{
    struct { CritSec* cs; bool registered; } l; l.cs = &lock; l.cs->Enter();
    It n(list.Find(pair.first));
    unsigned refs = n->value.refs - 1; l.registered = n->value.registered;
    if (refs == 0) {
        if (l.registered != false) {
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
        list.Erase(n);
        GET_LOG(g_removed, 1, p);
        if (p->Enabled())
            Log_FormatMessage(p, "RemoveRegisteredKeyPair %s", pair.Name());
    } else {
        list[pair.first] = KeyPairEntry(l.registered, refs, pair);
        GET_LOG(g_decremented, 1, p);
        if (p->Enabled())
            Log_FormatMessage(p, "RemoveRegisteredKeyPair %s, new ref count %u", pair.Name(), refs);
    }
    l.cs->Leave();
}
}
