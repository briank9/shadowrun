// STATUS: MATCH
// DOES: [Math] Turns a packed value back into a float between two limits; with the last argument set the largest value is even, so that the middle is exact.
// FUNCTION: 00488470
float Lerp_ByBitFraction(unsigned v, float a, float b, int bits, bool even)
{
    unsigned m = (1 << bits) - 1;
    if (even)
        m -= m & 1;
    float r;
    if (v == 0)
        r = a;
    else if (v >= m)
        r = b;
    else
        r = ((float)(m - v) * a + (float)v * b) / (float)m;
    return r;
}
