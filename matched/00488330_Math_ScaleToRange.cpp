// STATUS: MATCH
// FUNCTION: 00488330
int Math_ScaleToRange(int v, int lo, int hi, int bits)
{
    if (bits == 32)
        return v;
    if (v == lo)
        return 0;
    if (v == hi)
        return -1;
    unsigned maxv = 0xffffffffu >> (32 - bits);
    if ((unsigned)(hi - lo + 1) > maxv + 1)
        return (unsigned)((float)maxv * ((float)(v - lo) / (hi - lo)));
    return v - lo;
    return v;
}
