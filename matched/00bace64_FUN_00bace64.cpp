// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] If the byte at +0x117 of the argument equals 16, sets the bits 10 in the value at +0x60 of the argument.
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
