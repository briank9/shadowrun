// STATUS: MATCH
// DOES: [Math] Turns a packed value of the given number of bits back into a whole number between a lower and an upper limit.
// FUNCTION: 004883d0
unsigned Rand_PickInRangeMask(unsigned v, unsigned lo, unsigned hi, int bits) {
    if (bits == 32) return v;
    unsigned mask = 0xffffffffu >> (32 - bits);
    if (v == 0) return lo;
    if (v == mask) return hi;
    if (hi - lo + 1 <= mask + 1) return v + lo;
    float f = (float)v / (float)mask;
    return (unsigned)(__int64)(f * (int)(hi - lo)) + lo;
}
