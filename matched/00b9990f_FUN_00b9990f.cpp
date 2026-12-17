// STATUS: 30.8% partial: byte-swap word getter
union SwU_00b9990f { unsigned short w; struct { unsigned char lo; unsigned char hi; } b; };
struct SwapWord_00b9990f {
    char pad_0[0xa];
    unsigned short f_a;
    unsigned short Get();
};

// FUNCTION: 00b9990f
unsigned short SwapWord_00b9990f::Get()
{
    SwU_00b9990f v; v.w = f_a;
    return (unsigned short)((v.b.lo << 8) | v.b.hi);
}
