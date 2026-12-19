// STATUS: 12.1% 132/136B, fld/fstp spill vs direct load and register order
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b3f340
int __cdecl hk_float_to_int(float f) {
    float x = f;
    unsigned int ubits = *(unsigned int*)&x;
    int bits = (int)ubits;
    int exp = ((int)(ubits >> 23) & 0xff) - 127;
    int zeroMask = ~(((bits & 0x7fffffff) - 1) >> 31);
    bits &= zeroMask;
    int expMinus23 = exp - 23;
    int smallMask = (expMinus23 - 1) >> 31;
    int rshift = (23 - exp) & smallMask;
    int mantMask = (-0x800000 >> ((smallMask & 23) - rshift)) | (~smallMask);
    int mant = ((bits & 0x7fffff) | 0x800000) & mantMask;
    int sign = bits >> 31;
    int val = ((((mant * 2 - 1) | sign) - mant) + 1) & ~(exp >> 31);
    return (val >> rshift) << (expMinus23 & (~smallMask));
}
