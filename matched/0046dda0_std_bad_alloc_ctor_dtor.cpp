// STATUS: MATCH
// NOTE: the volatile accesses (pack value, its low half, pool->counter) are no-code knobs that force the reloads seen in the original.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets memory for an object and enters it under a given number in its handle pool.
// NAME: HandlePool_AllocateObjectAt
// Handle-registered allocation: Mem_AllocWithTlsHeap (throws bad_alloc), then decodes the slot key,
// locks the bucket pool and stores (object, encoded handle) into the 8-byte slot.
#include <new>
typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_handleHeap;   // DAT_01268cf4

struct Slot {
    unsigned __int64 v;
};

struct Pool {
    int cs[6];              // +0x00 CRITICAL_SECTION
    int pad_18;             // +0x18
    Slot* slots;            // +0x1c
    Slot* head;             // +0x20
    Slot* tail;             // +0x24
    int mode;               // +0x28
    int pad_2c;
    unsigned short counter; // +0x30
};

extern Pool* g_pools[5];

struct ScopedLock {
    Pool* cs;
    ScopedLock(Pool* c) { cs = c; EnterCriticalSection((LPCRITICAL_SECTION)c); }
    ~ScopedLock() { LeaveCriticalSection((LPCRITICAL_SECTION)cs); }
};

struct PackOut {
    unsigned value;
    unsigned EncodeWordPair(unsigned short p1, int p2, unsigned short p3);
};

struct Handle {
    int pad_0;
    PackOut h;              // +0x04
};

struct Key { unsigned short v; };
typedef unsigned __int64 u64;
struct Packed {
    u64 v;
    Packed() {}
    __forceinline void SetKey(unsigned k) { v = *(volatile unsigned*)&v | ((u64)k << 32); }
    __forceinline void SetPtr(void* p) { u64 r = ((__int64)(int)p & 0xFFFFFFFFULL); r |= (*(volatile u64*)&v) & 0xFFFFFFFF00000000ULL; (*(volatile u64*)&v) = r; }
};
static inline void Decode(const unsigned short& h, int& bucket, unsigned short& idx) { unsigned k = h; if (k & 0x8000) { bucket = 4; idx = (unsigned short)(k & 0x7fff); } else { bucket = (k >> 13) & 3; idx = (unsigned short)(k & 0x1fff); } }
// FUNCTION: 0046dda0
void* Handle_Alloc(unsigned int size, Key key)
{
    void* p = Mem_AllocWithTlsHeap(size, g_handleHeap);
    if (p == 0) throw std::bad_alloc();
    int bucket;
    unsigned short idx;
    Decode(key.v, bucket, idx);
    Pool* pool = g_pools[bucket];
    Slot* s = &pool->slots[idx];
    ScopedLock lock(pool);
    unsigned short c = *(volatile unsigned short*)&pool->counter;
    unsigned hd = ((Handle*)p)->h.EncodeWordPair(c, bucket, idx);
    Packed e;
    e.SetKey(hd);
    e.SetPtr(p);
    u64 t = *(volatile u64*)&e.v;
    *(volatile u64*)&s->v = t;
    c = c + 1;
    if (c >= 0xfff1) c = 1;
    pool->counter = c;
    return p;
}
