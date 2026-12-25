// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0xa8 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x80];
    int f_a8;
    int FUN_004bba20();
};

// FUNCTION: 004bba20
int S::FUN_004bba20()
{
    return f_a8 + f_24;
}
