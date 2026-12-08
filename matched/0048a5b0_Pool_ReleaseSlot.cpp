// STATUS: 11.4% same 176-byte shape; register allocation differs: original keeps &state in ebp and spills idx to the arg slot, ours keeps idx in ebp (decl-order permutations, volatile, inline helpers tried)
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* dst, long xchg, long cmp);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* dst, long val);

struct Slot { short next; unsigned short size; };
union St { long v; struct { int count : 16; int head : 16; }; };

static __forceinline bool PushFree(volatile long* p, Slot* slots, unsigned int idx)
{
    long cur = *p;
    long old;
    St nw;
    nw.v = idx;
    for (;;) {
        old = cur;
        slots[idx].next = (short)(old >> 16);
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
    InterlockedExchangeAdd(&used, -(int)slots[idx].size);
    slots[idx].size = 0;
    return PushFree(&state, slots, idx);
}
