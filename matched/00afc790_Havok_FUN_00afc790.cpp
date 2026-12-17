// STATUS: 0.0% (register-convention static, arg in ax)
// FLAGS: /O2 /Gy
// FUNCTION: 00afc790
static float FUN_00afc790(unsigned short x)
{
    float f = 1.0f;
    unsigned* p = (unsigned*)&f;
    *p |= ((unsigned)(x & 0xfff8)) << 28;
    return f;
}
float use_00afc790(unsigned short x) { return FUN_00afc790(x); }
