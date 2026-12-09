// STATUS: 57.5% structure right (alloc+bad_alloc, key decode, lock guard, EncodeWordPair, 64-bit slot pack, counter wrap);
//   frame 4 bytes short (orig keeps the volatile u64 in its own slot, not overlapping idx), orig reads only v.lo in the
//   first pack step and loads the counter via mov dx + movzx; union/bitfield/inline-helper variants scored lower
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

// FUNCTION: 0046dda0
void* Handle_Alloc(unsigned int size, unsigned short key)
{
    void* p = Mem_AllocWithTlsHeap(size, g_handleHeap);
    if (p == 0) throw std::bad_alloc();
    int bucket;
    unsigned short idx;
    if (key & 0x8000) {
        bucket = 4;
        idx = (unsigned short)(key & 0x7fff);
    } else {
        bucket = (key >> 13) & 3;
        idx = (unsigned short)(key & 0x1fff);
    }
    Pool* pool = g_pools[bucket];
    Slot* s = &pool->slots[idx];
    ScopedLock lock(pool);
    unsigned short c = pool->counter;
    unsigned hd = ((Handle*)p)->h.EncodeWordPair(c, bucket, idx);
    volatile unsigned __int64 v;
    v = (v & 0xFFFFFFFFULL) | ((unsigned __int64)hd << 32);
    v = (v & 0xFFFFFFFF00000000ULL) | ((__int64)(int)p & 0xFFFFFFFF);
    s->v = v;
    c = c + 1;
    if (c >= 0xfff1) c = 1;
    pool->counter = c;
    return p;
}
