// STATUS: 99.0% 4 instructions left: the second pack step uses xor/xor where the original has xor/or
// NOTE: the volatile accesses to the slot, the packed value and the counter are no-code knobs that force the reloads seen in the original.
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
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct H2 { unsigned lo, hi; };
static __forceinline u64 Or(u64 a, u64 b) { return a | b; }
template<class T> inline T Tn(T x) { return x ? x : x; }
struct Slot { u64 v; Slot() {} __forceinline void SetKey(unsigned k) { v = (v & 0xFFFFFFFFULL) | ((u64)k << 32); } __forceinline void SetPtr(void* p) { u64 r = (*(volatile u64*)&v); r &= 0xFFFFFFFF00000000ULL; r |= ((__int64)(int)p & 0xFFFFFFFFULL); (*(volatile u64*)&v) = r; } };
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
// FUNCTION: 0046dc70
Obj* Pool_CreateObject(unsigned int size, int bucket) {
    Obj* obj = (Obj*)Mem_AllocWithTlsHeap(size, g_heap);
    if (obj == 0) throw std::bad_alloc();
    Pool* p = g_pools[bucket];
    ScopedLock lock(p);
    Slot* s = p->head;
    int idx = s - p->slots;
    p->head = (Slot*)(int)*(volatile u64*)s;
    if (p->head == 0) p->tail = 0;
    unsigned short c = *(volatile unsigned short*)&p->counter;
    unsigned hd = obj->h.EncodeWordPair(c, bucket, (unsigned short)idx); Slot e; e.SetKey(hd); e.SetPtr(obj);  u64 t = *(volatile u64*)&e; *(volatile u64*)s = t;
    c = c + 1;
    if (c >= 0xfff1) c = 1;
    p->counter = c;
    return obj;
}
