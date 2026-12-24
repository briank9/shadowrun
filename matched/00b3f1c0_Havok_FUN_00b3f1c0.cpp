// STATUS: MATCH
// DOES: [Math] Rounds a float down to a whole number with integer bit operations.
// FUNCTION: 00b3f1c0
// FLAGS: /O2 /Gy
float __cdecl hk_floor(float f) {
    union { float f; int i; unsigned int u; } c; c.f = f; int bits = c.i; 
    int exp = (((unsigned int)bits >> 23) & 0xff) - 127;
    int zm = ~(((bits & 0x7fffffff) - 1) >> 31); int shift = 23 - exp; int pos = ~(shift >> 31); bits &= zm;
    int rsh = (pos & 23) - (pos & shift);
    int mask = ((int)0xff800000 >> rsh) | ~pos;
    int frac = ~((~mask & bits) - 1); int one = 0x800000 >> exp; int sign = bits >> 31; int en = exp >> 31;
    int r = (((frac & one & sign) + bits) & ~en & mask) | (en & sign & (int)0xbf800000);
    return *(float*)&r;
}
