// STATUS: 55.2% partial (COMPILER 1310; was 37.9% with VS2005)
// COMPILER: 1310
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
