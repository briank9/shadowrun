// STATUS: 37.9% (64-bit lo/hi increment via unsigned __int64 ref; original keeps limit in esi and the old hi in ebx; zero kept in eax not edx)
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
        unsigned oldHi = hi;
        ++*(unsigned __int64*)&lo;
        { volatile unsigned t = oldHi; }
        hi = 0;
    }
    ClearCompletedBits();
}
