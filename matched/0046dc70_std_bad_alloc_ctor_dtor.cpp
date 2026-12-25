// STATUS: 98.0% by bytes, 1 instruction in the wrong place (the older version had 99.0% and 4 wrong instructions); left: the low half of the packed value is stored one instruction too late
// NOTE: the volatile accesses to the packed value, the slot and the counter are no-code knobs that force the reloads seen in the original. The body is the same as Cache_PushSlotLocked (0046da50), here inlined.
// DOES: [Core] Allocates an object, takes a free slot from a handle pool under its lock and links the object and its new handle.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;
typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);
typedef unsigned __int64 u64;
struct Obj;
struct Slot {
    u64 v;   // low half: object pointer or next free slot, high half: handle
    __forceinline void SetKey(unsigned k) { v = (v & 0xFFFFFFFFULL) | ((u64)k << 32); }
    __forceinline void SetPtr(void* p) {
        u64 b = (__int64)(int)p & 0xFFFFFFFFULL;
        u64 a = (*(volatile u64*)&v) & 0xFFFFFFFF00000000ULL;
        (*(volatile u64*)&v) = b | a;
    }
};
struct Pool {
    int cs[6];
    int pad_18;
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
struct Obj { int pad_0; PackOut h; };
static __forceinline void Cache_PushSlotLocked(Obj* obj, int bucket) {
    Pool* p = g_pools[bucket];
    ScopedLock lock(p);
    Slot* s = p->head;
    int idx = s - p->slots;
    p->head = (Slot*)(int)*(volatile u64*)s;
    if (p->head == 0) p->tail = 0;
    unsigned short c = *(volatile unsigned short*)&p->counter;
    unsigned hd = obj->h.EncodeWordPair(c, bucket, (unsigned short)idx);
    Slot e;
    e.SetKey(hd);
    e.SetPtr(obj);
    s->v = *(volatile u64*)&e.v;
    c = c + 1;
    if (c >= 0xfff1) c = 1;
    p->counter = c;
}

// FUNCTION: 0046dc70
Obj* Pool_CreateObject(unsigned int size, int bucket) {
    Obj* obj = (Obj*)Mem_AllocWithTlsHeap(size, g_heap);
    if (obj == 0) throw std::bad_alloc();
    Cache_PushSlotLocked(obj, bucket);
    return obj;
}
