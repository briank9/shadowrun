// STATUS: 58.0% - unneeded volatile removed; link-block register allocation: original keeps bucket/idx in ebx/ebp, spills ph/t/hi; zero in ecx not eax
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Slot {
    unsigned __int64 v;
    void SetNext(Slot* s) { v = (v & 0xFFFFFFFF00000000ULL) | ((__int64)(int)s & 0xFFFFFFFF); }
    void SetNextV(Slot* s) { unsigned __int64* pv = &v; *pv = (*pv & 0xFFFFFFFF00000000ULL) | ((__int64)(int)s & 0xFFFFFFFF); }
};

struct Pool {
    _CRITICAL_SECTION cs;   // +0x00
    int pad_18;             // +0x18
    Slot* slots;            // +0x1c
    Slot* head;             // +0x20
    Slot* tail;             // +0x24
    int mode;               // +0x28
};

extern Pool* g_pools[5];

struct PackOut {
    unsigned int value;
    void EncodeWordPair(unsigned short p1, int p2, unsigned short p3);
};

struct Node {
    int pad_0;
    PackOut h;              // +0x04
};

static inline void Decode(const PackOut& h, int& bucket, unsigned short& idx) {
    unsigned lo = *(const unsigned short*)&h;
    if (lo & 0x8000) {
        bucket = 4;
        idx = (unsigned short)(lo & 0x7fff);
    } else {
        bucket = (lo >> 13) & 3;
        idx = (unsigned short)(lo & 0x1fff);
    }
}

// FUNCTION: 0046db40
void Pool_LinkNodeLocked(Node* n) {
    PackOut& h = n->h;
    int bucket;
    unsigned short idx;
    Decode(h, bucket, idx);
    Pool* p = g_pools[bucket];
    Slot* s = &p->slots[idx];
    ScopedLock lock(&p->cs);
    *(int*)s = 0;
    ((int*)s)[1] = 0;
    if (p->mode == 1) {
        Slot* t = p->tail;
        if (t) {
            volatile unsigned __int64 x = t->v; x = (x & 0xFFFFFFFF00000000ULL) | ((__int64)(int)s & 0xFFFFFFFF); t->v = x;
        } else {
            p->head = s;
        }
        p->tail = s;
    }
    h.EncodeWordPair(0xfff2, bucket, idx);
}
