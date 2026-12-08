// STATUS: 38.3% branchless float->int floor (Havok x87); register allocation/scheduling differs, lsh spill forced via volatile (loads byte vs dword)
// FLAGS: /O2 /Gy

// FUNCTION: 00b3f260
int FUN_00b3f260(float r)
{
    union { float f; int i; unsigned u; } c;
    c.f = r;
    int e = ((c.u >> 23) & 0xff) - 127;
    int t = e - 23;
    int m1 = (t - 1) >> 31;
    int pm = ~m1;
    volatile int lsh = t & pm;
    c.i &= ~(((c.i & 0x7fffffff) - 1) >> 31);
    int rshift = (23 - e) & m1;
    int mmask = ((int)0xff800000 >> ((m1 & 23) - rshift)) | pm;
    int nm = e >> 31;
    int sg = c.i >> 31;
    int frac = ~((~mmask & c.i) - 1) & (0x800000 >> e) & sg;
    int v = ((frac + (~nm & c.i)) & 0x7fffff) | (((nm & sg) | ~nm) & 0x800000);
    v &= mmask;
    int res = ((2 * v - 1) | sg) - v + 1;
    return (res >> rshift) << lsh;
}
