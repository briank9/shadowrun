// STATUS: MATCH (plain integer steps; the left shift is masked in place and the inverse mask variable is reused for the value, no volatile)
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a number into a whole number by rounding down, with integer steps only.
// NAME: hkMath_floorToInt_00b3f260

// FUNCTION: 00b3f260
int FUN_00b3f260(float r)
{
    union { float f; int i; unsigned u; } c;
    c.f = r;
    int e = ((c.u >> 23) & 0xff) - 127;
    int lsh = e - 23;
    int m1 = (lsh - 1) >> 31;
    int pm = ~m1;
    lsh &= pm;
    int rshift = (23 - e) & m1;
    c.i &= ~(((c.i & 0x7fffffff) - 1) >> 31);
    int mmask = ((int)0xff800000 >> ((m1 & 23) - rshift)) | pm;
    int sg = c.i >> 31;
    int nm = e >> 31;
    int nn = ~nm;
    pm = ~((~mmask & c.i) - 1) & (0x800000 >> e) & sg;
    pm = ((pm + (nn & c.i)) & 0x7fffff) | (((nm & sg) | nn) & 0x800000);
    pm &= mmask;
    int res = ((2 * pm - 1) | sg) - pm + 1;
    return (res >> rshift) << lsh;
}
