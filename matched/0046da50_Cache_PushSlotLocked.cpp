// STATUS: MATCH
// DOES: [Core] Takes a free slot from a handle pool under its lock, gives the object its handle and stores both in the slot.
// NOTE: the volatile accesses to the packed value, the slot and the counter are no-code knobs that force the reloads seen in the original.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);
typedef unsigned __int64 u64;
struct Obj;
struct Slot {
    u64 v;   // low half: object pointer or next free slot, high half: handle
    __forceinline void SetKey(unsigned k) { v = (v & 0xFFFFFFFFULL) | ((u64)k << 32); }
    __forceinline void SetPtr(void* p) { (*(volatile u64*)&v) = ((*(volatile u64*)&v) & 0xFFFFFFFF00000000ULL) | ((__int64)(int)p & 0xFFFFFFFFULL); }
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
// FUNCTION: 0046da50
void Cache_PushSlotLocked(Obj* obj, int bucket) {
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
    u64 t = *(volatile u64*)&e;
    *(volatile u64*)s = t;
    c = c + 1;
    if (c >= 0xfff1) c = 1;
    p->counter = c;
}
