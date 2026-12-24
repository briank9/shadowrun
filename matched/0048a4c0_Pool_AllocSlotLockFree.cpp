// STATUS: MATCH
// DOES: [Memory] Takes a free block from a memory page.
// NAME: HeapPage::AllocSlot
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* dst, long xchg, long cmp);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* dst, long val);

struct Slot { unsigned short next; unsigned short size; };

struct Pool {
    char pad_0[0xc];
    int base;
    unsigned short stride;
    unsigned short count;
    volatile long state;
    volatile long used;
    char pad_1c[0x5c - 0x1c];
    Slot slots[1];
    int AllocSlot(unsigned short size);
};

// FUNCTION: 0048a4c0
int Pool::AllocSlot(unsigned short size)
{
    unsigned short count = this->count;
    volatile long* p = &state;
    long cur = *p;
    long old;
    long nw;
    int idx;
    do {
        old = cur;
        if ((short)old >= count) return 0;
        idx = old >> 16;
        nw = slots[idx].next << 16;
        nw |= ((short)old + 1) & 0xffff;
        cur = InterlockedCompareExchange(p, nw, old);
    } while (cur != old);
    slots[idx].size = size;
    slots[idx].next = count;
    InterlockedExchangeAdd(&used, size);
    return stride * idx + base;
}
