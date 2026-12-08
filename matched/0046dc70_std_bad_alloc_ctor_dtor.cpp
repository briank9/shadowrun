// STATUS: 52.0% alloc/throw/lock/slot pop/EncodeWordPair/counter wrap all match; original does the <<32 via __allshl (mov cl,0x20)
//   on a non-volatile memory-resident u64 local reading only the needed halves (likely an LTCG-inlined helper with a shift param;
//   ltcg.py unavailable here). Tried: volatile/non-volatile bitfields (signed field gives __allshl but stays in regs), union, memcpy, guard member.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Handle-pool object allocation: game operator new (TLS heap, throws bad_alloc), then pop a free slot of
// pool[bucket] under its lock, encode the handle into obj+4 and store {obj, handle} into the slot.
#include <new>
typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct SlotVal {
    unsigned __int64 ptr : 32;
    unsigned __int64 handle : 32;
};
struct Slot { SlotVal v; };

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
struct Obj {
    int pad_0;
    PackOut h;              // +0x04
};

inline void SetHi(volatile unsigned __int64& v, unsigned x, int sh) { v = (v & 0xFFFFFFFF) | ((unsigned __int64)x << sh); }

// FUNCTION: 0046dc70
Obj* Pool_CreateObject(unsigned int size, int bucket) {
    Obj* obj = (Obj*)Mem_AllocWithTlsHeap(size, g_heap);
    if (obj == 0) throw std::bad_alloc();
    Pool* p = g_pools[bucket];
    ScopedLock lock(p);
    Slot* s = p->head;
    SlotVal n = s->v;
    int idx = s - p->slots;
    p->head = (Slot*)(int)n.ptr;
    if (p->head == 0) p->tail = 0;
    unsigned short c = p->counter;
    volatile unsigned __int64 v;
    SetHi(v, obj->h.EncodeWordPair(c, bucket, (unsigned short)idx), 32);
    v = (v & 0xFFFFFFFF00000000ULL) | ((__int64)(int)obj & 0xFFFFFFFF);
    *(volatile unsigned __int64*)&s->v = v;
    c = c + 1;
    if (c >= 0xfff1) c = 1;
    p->counter = c;
    return obj;
}
