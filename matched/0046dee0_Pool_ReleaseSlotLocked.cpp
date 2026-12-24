// STATUS: MATCH
// DOES: [Core] Frees the place of an object in its handle pool.
// NAME: HandlePool_ReleaseSlot
// Pool_ReleaseSlotLocked: __thiscall; decodes the handle at this+4 into (bucket, index), locks the bucket
// pool, clears the 8-byte slot and appends it to the pool's free list (64-bit bitfield link).
typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);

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
};

extern Pool* g_pools[5];

struct Handle {
    int pad_0;
    unsigned h;             // +0x04
    void ReleaseSlotLocked();
};

// FUNCTION: 0046dee0
void Handle::ReleaseSlotLocked() {
    unsigned v = h;
    unsigned short hi = (unsigned short)(v >> 16);
    if (hi > 0xfff1) return;
    unsigned lo = (unsigned short)v;
    unsigned bucket;
    unsigned short idx;
    if (lo & 0x8000) {
        bucket = 4;
        idx = (unsigned short)(lo & 0x7fff);
    } else {
        bucket = (lo >> 13) & 3;
        idx = (unsigned short)(lo & 0x1fff);
    }
    Pool* p = g_pools[bucket];
    Slot* s = &p->slots[idx];
    EnterCriticalSection((LPCRITICAL_SECTION)p);
    *(int*)s = 0;
    ((int*)s)[1] = 0;
    if (p->mode == 1) {
        Slot* t = p->tail;
        if (t) {
            volatile unsigned __int64* pv = &t->v; unsigned __int64 hi = *pv & 0xFFFFFFFF00000000ULL; unsigned __int64 lo = (__int64)(int)s & 0xFFFFFFFF; *pv = hi | lo;
            p->tail = s;
        } else {
            p->head = s;
            p->tail = s;
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)p);
}
