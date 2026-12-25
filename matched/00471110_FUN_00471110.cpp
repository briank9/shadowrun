// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x3c of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x14];
    int f_3c;
    int FUN_00471110();
};

// FUNCTION: 00471110
int S::FUN_00471110()
{
    return f_3c + f_24;
}
