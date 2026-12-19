// STATUS: 88.6% exact 176/176-byte shape; volatile unsigned int vi = idx hoisted before InterlockedExchangeAdd and used in PushFree matches &state in ebp, old in ebx, and full loop tail; only ebx vs esi swap for idx and push/spill ordering remain
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* dst, long xchg, long cmp);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* dst, long val);

struct Slot { short next; unsigned short size; };
union St { long v; struct { int count : 16; int head : 16; }; };

static __forceinline bool PushFree(volatile long* p, Slot* slots, unsigned int idx, volatile unsigned int& vi)
{
    long cur = *p;
    long old;
    St nw;
    nw.v = vi;
    for (;;) {
        old = cur;
        slots[vi].next = (short)(old >> 16);
        nw.head = idx;
        if ((short)old > 1) {
            nw.count = (short)old - 1;
            cur = InterlockedCompareExchange(p, nw.v, old);
            if (cur == old) return true;
        } else {
            nw.count = -1;
            cur = InterlockedCompareExchange(p, nw.v, old);
            if (cur == old) return false;
        }
    }
}

struct Pool {
    char pad_0[0xc];
    int base;
    unsigned short stride;
    unsigned short count;
    volatile long state;
    volatile long used;
    char pad_1c[0x5c - 0x1c];
    Slot slots[1];
    bool ReleaseSlot(unsigned int addr);
};

// FUNCTION: 0048a5b0 ?ReleaseSlot@Pool@@QAE_NI@Z
bool Pool::ReleaseSlot(unsigned int addr)
{
    unsigned short idx = (unsigned short)((unsigned short)((unsigned short)addr - (unsigned short)base) / (int)stride);
    volatile unsigned int vi = idx;
    InterlockedExchangeAdd(&used, -(int)slots[idx].size);
    slots[idx].size = 0;
    return PushFree(&state, slots, idx, vi);
}
