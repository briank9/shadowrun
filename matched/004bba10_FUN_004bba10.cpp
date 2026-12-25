// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0xa4 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x7c];
    int f_a4;
    int FUN_004bba10();
};

// FUNCTION: 004bba10
int S::FUN_004bba10()
{
    return f_a4 + f_24;
}
