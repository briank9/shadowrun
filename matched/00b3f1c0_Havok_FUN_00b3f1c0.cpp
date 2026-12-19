// STATUS: 11.4% float floor bit-hack, x87 spill and mask scheduling differ
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b3f1c0
float __cdecl hk_floor_00b3f1c0(float f) {
    float x = f;
    unsigned int ubits = *(unsigned int*)&x;
    int bits = (int)ubits;
    int exp = ((int)(ubits >> 23) & 0xff) - 127;
    int zeroMask = ~(((bits & 0x7fffffff) - 1) >> 31);
    bits &= zeroMask;
    int shift = 23 - exp;
    int negShift = shift >> 31;
    int posShift = ~negShift;
    int rshift = (posShift & 23) - (posShift & shift);
    int mask = (-0x800000 >> rshift) | negShift;
    int frac = (~mask) & bits;
    int hasFrac = ~(frac - 1);
    int expNeg = exp >> 31;
    int sign = bits >> 31;
    int adj = (hasFrac & (0x800000 >> exp) & sign) + bits;
    int res = (adj & (~expNeg) & mask) | (expNeg & sign & 0xbf800000);
    float out = *(float*)&res;
    return out;
}
