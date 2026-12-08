// STATUS: 20.7% (zero kept in eax not edx, limit not kept in esi, old-hi copy not in the arg slot)
struct Ring {
    char pad_0[8];
    unsigned lo;
    unsigned hi;
    char pad_10[4];
    char slots[0x80];
    void ClearCompletedBits();
    void AdvanceClearSlots(unsigned limit, unsigned unused);
};

// FUNCTION: 0066c430
void Ring::AdvanceClearSlots(unsigned limit, unsigned unused)
{
    while (lo <= limit) {
        slots[lo & 0x7f] = 0;
        volatile unsigned oldHi = hi;
        unsigned old = lo;
        lo = lo + 1;
        hi = hi + (old > 0xfffffffeu);
        hi = 0;
    }
    ClearCompletedBits();
}
