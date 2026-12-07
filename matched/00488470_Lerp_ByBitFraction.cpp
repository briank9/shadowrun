// STATUS: MATCH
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
