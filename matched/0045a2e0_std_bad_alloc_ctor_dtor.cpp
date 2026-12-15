// STATUS: 26.5% full structure (Vec<Peer> SetCount/PushBack x2, ptr Vec SetCount, both loops, EH states, frame) right; inlined ResizeKeep cross-jumps the two delete[] tails (orig keeps them separate, uses ebx in else path) which shifts all rows by 2+; list ptr ebx vs ebp
// FLAGS: /O2 /Gy /EHsc /MD
#include <new>
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
struct AllocDescP { void* heap; };
extern AllocDescP g_allocDescP;                       // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int n, AllocDescP& d) {
    void* p = Mem_AllocWithTlsHeap(n, d.heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDescP& d) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)((char*)s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    WS& operator=(const WS& o) {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    void ToLower();                                     // 0x468f90
    bool IsBlank() const;                               // 0x466dc0
    int Find(const WS& sub, int start) const;           // 0x455530
};

struct Name { char name[64]; Name() { name[0] = 0; } };
struct KeyPair : Name {
    virtual void Format();
    bool empty;
    char data[9];
    bool secondEmpty;
    char other[17];
    KeyPair() : empty(true), secondEmpty(true) {}
};
struct TrunkAddress : Name { virtual void Format(); };
struct NetAddress {
    virtual void Format();
    char name[64];
    bool empty;
    char data[39];
    NetAddress() : empty(true) { name[0] = 0; }
};

struct Record {
    int f0;
    int kind;
    unsigned __int64 key;
    char pad[0x280 - 0x10];
};
struct RecordList { Record* data; int count; };

struct Peer {
    unsigned __int64 key;
    WS name;
    WS lname;
    KeyPair keys;
    TrunkAddress trunk;
    NetAddress address;
    unsigned kind, index, a, b, c, d, e;
    int f13c;
    int f140;
    int f144;
    Peer();                                              // 0x457720
    Peer(int) : kind(4), index(0x80000000), a(0), b(0), c(0), d(0), e(0) {}
    ~Peer();                                             // 0x419610
    Peer& operator=(const Peer& o);                      // 0x458980
    void Set(const Record& r);                           // 0x4590d0
    void Reset(unsigned lo, unsigned hi, const WS& n);   // 0x456270
};

template<class T> struct ArrayO {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = capacity; if (keep < capacity) c = keep;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct ArrayP {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDescP) T[n];
            if (data) {
                int c = capacity; if (keep < capacity) c = keep;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T, class A> struct Vec {
    int count;
    int reserved;
    A arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline void ReserveR(int n, const int& keep) { if (n > reserved) reserved = n; int cap = arr.capacity; if (n > cap) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCountR(int n) { ReserveR(n, count); count = n; }
    __forceinline void PushBack(const T& v) { int i = count; Reserve(i + 1, i); count = i + 1; arr.data[i] = v; }
};

struct KeyEntry { unsigned lo, hi; WS name; int pad; };
struct KeyList { KeyEntry* data; int count; };
struct CacheEntry {
    char pad_0[0x108];
    KeyList l108;
    KeyList l110;
};
struct Cache { CacheEntry* GetOrCreate(unsigned* idx); };   // 0x737990
extern Cache g_cache;                                       // 0x1953dcc
struct Cfg { char pad_0[0x20]; unsigned slot; };
extern Cfg* g_cfg;                                          // 0x1279fd8

struct Table { int FindOrDefault(const unsigned __int64& k); };   // 0x45a250

struct PeerList {
    int pad_0[2];
    Vec<Peer, ArrayO<Peer> > peers;      // +0x08
    Vec<Peer*, ArrayP<Peer*> > ptrs;     // +0x18
    int total;                           // +0x28
    int ones;                            // +0x2c
    int mode;                            // +0x30
    WS filter;                           // +0x34
    int pad_38[2];
    CacheEntry* cache;                   // +0x40
    int pad_44;
    Table table;                         // +0x48
    __forceinline bool Accept(Peer& p) {
        p.lname = p.name;
        p.lname.ToLower();
        return filter.IsBlank() || p.lname.Find(filter, 0) != -1;
    }
    void Rebuild(const RecordList& list);
};

__forceinline int IndexOf(const RecordList& l, unsigned __int64 k) {
    for (int j = 0; j < l.count; j++) {
        if (l.data[j].key == k) return j;
    }
    return -1;
}

// FUNCTION: 0045a2e0
void PeerList::Rebuild(const RecordList& list)
{
    cache = 0;
    if (g_cfg->slot < 4) {
        unsigned k = g_cfg->slot;
        cache = g_cache.GetOrCreate(&k);
    }
    peers.SetCountR(0);
    CacheEntry* c = cache;
    if (c != 0 && (mode == 2 || mode == 1)) {
        KeyList* kl = mode == 2 ? &c->l110 : &c->l108;
        for (int i = kl->count - 1; i >= 0; i--) {
            Peer p;
            int j = IndexOf(list, *(unsigned __int64*)&kl->data[i]);
            if (j != -1) {
                p.Set(list.data[j]);
                p.f13c = table.FindOrDefault(p.key);
            } else {
                KeyEntry& e = kl->data[i];
                p.Reset(e.lo, e.hi, e.name);
            }
            if (Accept(p)) peers.PushBack(p);
        }
    } else {
        for (int i = 0; i < list.count; i++) {
            Peer p(0);
            p.Set(list.data[i]);
            if (Accept(p)) {
                p.f13c = table.FindOrDefault(p.key);
                peers.PushBack(p);
            }
        }
    }
    cache = 0;
    total = list.count;
    ones = 0;
    for (int i = 0; i < list.count; i++) {
        if (list.data[i].kind == 1) ones++;
    }
    ptrs.SetCount(peers.count);
    for (int i = 0; i < peers.count; i++) ptrs.arr.data[i] = &peers.arr.data[i];
}
