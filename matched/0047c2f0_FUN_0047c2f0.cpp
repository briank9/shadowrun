// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x6c of the object and the 32-bit value at offset 0x60 of the object.
struct S {
    char pad_0[0x60];
    int f_60;
    char pad_64[0x8];
    int f_6c;
    int FUN_0047c2f0();
};

// FUNCTION: 0047c2f0
int S::FUN_0047c2f0()
{
    return f_6c + f_60;
}
