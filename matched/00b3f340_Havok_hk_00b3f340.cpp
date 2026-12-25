// STATUS: 43.4% same instructions, wrong order around the mantissa mask
// DOES: [Havok] Turns a float into an int, rounded to the nearest one, with integer steps on its bits only: exponent and mantissa are shifted by masks instead of branches, and too small values give zero.
// FLAGS: /O2 /Gy
// NOTE: BB() is an if/else of two empty barriers (no code) for register priority.
#include <intrin.h>
#define BB(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
// FUNCTION: 00b3f340
int FloatToInt(float r) {
    union { float f; int i; unsigned u; } c; c.f = r;
    int b = c.i;
    int e = (((unsigned)b >> 23) & 0xff) - 127;
    int t = e - 23;
    BB(t)
    int m1 = (t - 1) >> 31; int pm = ~m1;
    int z = ((b & 0x7fffffff) - 1) >> 31; b &= ~z;
    int rshift = (23 - e) & m1;
    int mmask = ((int)0xff800000 >> ((m1 & 23) - rshift)) | pm;
    BB(t)
    int sg = b >> 31; int v = ((b & 0x7fffff) | 0x800000) & mmask;
    BB(sg)
    int res = (((2 * v - 1) | sg) - v + 1) & ~(e >> 31);
    return (res >> rshift) << (t & pm);
}
