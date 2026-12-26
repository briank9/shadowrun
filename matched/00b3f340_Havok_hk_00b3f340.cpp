// STATUS: MATCH
// DOES: [Havok] Turns a float into an int, rounded to the nearest one, with integer steps on its bits only: exponent and mantissa are shifted by masks instead of branches, and too small values give zero.
// FLAGS: /O2 /Gy
// NOTE: m1 is reused for the sign: that keeps the mantissa mask in front of it. c.i is changed in place, the left shift is masked with ~m1 at once.
// FUNCTION: 00b3f340
int FloatToInt(float r) {
    union { float f; int i; unsigned u; } c;
    c.f = r;
    int e = ((c.u >> 23) & 0xff) - 127;
    int lsh = e - 23;
    int m1 = (lsh - 1) >> 31;
    lsh &= ~m1;
    int rshift = (23 - e) & m1;
    c.i &= ~(((c.i & 0x7fffffff) - 1) >> 31);
    int mmask = ((int)0xff800000 >> ((m1 & 23) - rshift)) | ~m1;
    m1 = c.i >> 31;
    c.i = ((c.i & 0x7fffff) | 0x800000) & mmask;
    int v = c.i;
    c.i = (((2 * c.i - 1) | m1) - v + 1) & ~(e >> 31);
    return (c.i >> rshift) << lsh;
}
