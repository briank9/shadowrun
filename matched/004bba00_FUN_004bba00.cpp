// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0xa0 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x78];
    int f_a0;
    int FUN_004bba00();
};

// FUNCTION: 004bba00
int S::FUN_004bba00()
{
    return f_a0 + f_24;
}
