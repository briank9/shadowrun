// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x30 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x8];
    int f_30;
    int FUN_004710e0();
};

// FUNCTION: 004710e0
int S::FUN_004710e0()
{
    return f_30 + f_24;
}
