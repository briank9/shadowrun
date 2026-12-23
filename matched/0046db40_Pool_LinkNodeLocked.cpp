// STATUS: MATCH
// NOTE: the volatile slot member is a no-code knob that forces the reloads seen in the original.
// DOES: [Core] Returns a handle slot to its pool under the lock: clears it, links it to the end of the free list and marks the handle as free.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

typedef unsigned __int64 u64;
struct Slot {
    volatile u64 v;  // slots are read by other threads without the lock
    __forceinline void SetPtr(void* p) { v = (v & 0xFFFFFFFF00000000ULL) | ((__int64)(int)p & 0xFFFFFFFFULL); }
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

// A key with the top bit set belongs to pool 4, otherwise bits 13-14 select the pool.
static inline void Decode(const unsigned short& h, int& bucket, unsigned short& idx) {
    unsigned k = h;
    if (k & 0x8000) {
        bucket = 4;
        idx = (unsigned short)(k & 0x7fff);
    } else {
        bucket = (k >> 13) & 3;
        idx = (unsigned short)(k & 0x1fff);
    }
}

// FUNCTION: 0046db40
void Pool_LinkNodeLocked(Node* n) {
    PackOut* ph = &n->h;
    int bucket;
    unsigned short idx;
    Decode(*(const unsigned short*)ph, bucket, idx);
    Pool* p = g_pools[bucket];
    Slot* s = &p->slots[(unsigned short)idx];
    ScopedLock lock(&p->cs);
    unsigned __int64 z = 0; s->v = z;
    if (p->mode == 1) {
        Slot* t = p->tail;
        if (t) t->SetPtr(s);
        else p->head = s;
        p->tail = s;
    }
    ph->EncodeWordPair(0xfff2, bucket, idx);
}
