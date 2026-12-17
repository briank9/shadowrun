// STATUS: MATCH
// FLAGS: /O1 /Gy
struct S {
    char pad_0[0x60];
    unsigned int f_60;
    char pad_64[0xb3];
    unsigned char f_117;
};

// FUNCTION: 00bace64
void __stdcall FUN_00bace64(S* p)
{
    if (p->f_117 == 0x10)
        p->f_60 |= 0x10;
}
