// STATUS: MATCH (already matched as written (stale status))
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns the packed sign bits of a number into a float of 1 with that sign (use not known).
// NAME: hkContactPointId_unpackSign_00afc790
// FUNCTION: 00afc790
static float FUN_00afc790(unsigned short x)
{
    float f = 1.0f;
    unsigned* p = (unsigned*)&f;
    *p |= ((unsigned)(x & 0xfff8)) << 28;
    return f;
}
float use_00afc790(unsigned short x) { return FUN_00afc790(x); }
