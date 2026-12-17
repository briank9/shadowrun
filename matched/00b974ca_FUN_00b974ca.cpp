// STATUS: 30.8% partial: byte-swap word getter, original uses mov ax,[m] + mov ch,al/mov cl,ah
union SwU_00b974ca { unsigned short w; struct { unsigned char lo; unsigned char hi; } b; };
struct SwapWord_00b974ca {
    char pad_0[0xc];
    unsigned short f_c;
    unsigned short Get();
};

// FUNCTION: 00b974ca
unsigned short SwapWord_00b974ca::Get()
{
    SwU_00b974ca v; v.w = f_c;
    return (unsigned short)((v.b.lo << 8) | v.b.hi);
}
