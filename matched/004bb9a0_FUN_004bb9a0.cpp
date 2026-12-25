// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x68 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x40];
    int f_68;
    int FUN_004bb9a0();
};

// FUNCTION: 004bb9a0
int S::FUN_004bb9a0()
{
    return f_68 + f_24;
}
