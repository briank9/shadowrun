// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x34 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0xc];
    int f_34;
    int FUN_004710f0();
};

// FUNCTION: 004710f0
int S::FUN_004710f0()
{
    return f_34 + f_24;
}
