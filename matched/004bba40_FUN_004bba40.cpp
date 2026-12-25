// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0xb4 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x8c];
    int f_b4;
    int FUN_004bba40();
};

// FUNCTION: 004bba40
int S::FUN_004bba40()
{
    return f_b4 + f_24;
}
