// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x2c of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x4];
    int f_2c;
    int FUN_004710d0();
};

// FUNCTION: 004710d0
int S::FUN_004710d0()
{
    return f_2c + f_24;
}
