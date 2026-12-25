// STATUS: MATCH
// DOES: [Math] Packs a float between a lower and an upper limit into the given number of bits; with 32 bits the float is taken as it is.
// Quantise v in [lo, hi] to an unsigned with `bits` bits (bits == 32: raw float bits).

// FUNCTION: 004881e0
unsigned Float_NormalizeToBits(float v, float lo, float hi, int bits)
{
    if (bits == 32)
        return *(unsigned*)&v;
    if (v == lo)
        return 0;
    unsigned maxv = 0xffffffffu >> (32 - bits);
    if (v == hi)
        return maxv;
    float a = v - lo;
    float b = hi - lo;
    return (unsigned)((float)maxv * (a / b));
}
