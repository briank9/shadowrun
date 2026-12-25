// STATUS: MATCH
// DOES: [Core] Counts how many bits of a 32-bit number are set.
// FUNCTION: 00659780
int Bits_PopCount32(const unsigned* p) {
    int count = 0;
    unsigned mask = 1;
    unsigned value = *p;
    for (int i = 0; i < 8; ++i) {
        if ((mask & value) == mask) ++count;
        mask <<= 1;
        if ((mask & value) == mask) ++count;
        mask <<= 1;
        if ((mask & value) == mask) ++count;
        mask <<= 1;
        if ((mask & value) == mask) ++count;
        mask <<= 1;
    }
    return count;
}
