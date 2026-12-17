// STATUS: 30.8% partial: byte-swap word getter
union SwU_00b974dc { unsigned short w; struct { unsigned char lo; unsigned char hi; } b; };
struct SwapWord_00b974dc {
    char pad_0[0x12];
    unsigned short f_12;
    unsigned short Get();
};

// FUNCTION: 00b974dc
unsigned short SwapWord_00b974dc::Get()
{
    SwU_00b974dc v; v.w = f_12;
    return (unsigned short)((v.b.lo << 8) | v.b.hi);
}
