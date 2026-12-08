// STATUS: 31.3% structure right (lock guard, pop free slot, EncodeWordPair, counter wrap); original does the <<32 via __allshl call
//   (mov cl,0x20) on a memory-resident 64-bit local; volatile u64 folds the shift, non-volatile bitfield gets __allshl but stays in regs.
//   Also the original loads the dead high dword of the popped slot (mov edi,[ebx+4]).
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

// FUNCTION: 0046da50
void Cache_PushSlotLocked(Handle* obj, int bucket) {
    Pool* p = g_pools[bucket];
    ScopedLock lock(p);
    Slot* s = p->head;
    unsigned __int64 n = s->v;
    int idx = s - p->slots;
    p->head = (Slot*)(int)n;
    if (p->head == 0) p->tail = 0;
    unsigned short c = p->counter;
    unsigned hd = obj->h.EncodeWordPair(c, bucket, (unsigned short)idx);
    volatile unsigned __int64 v;
    v = (v & 0xFFFFFFFFULL) | ((unsigned __int64)hd << 32);
    v = (v & 0xFFFFFFFF00000000ULL) | ((__int64)(int)obj & 0xFFFFFFFF);
    s->v = v;
    c = c + 1;
    if (c >= 0xfff1) c = 1;
    p->counter = c;
}
