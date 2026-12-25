// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x64 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x3c];
    int f_64;
    int FUN_004bb990();
};

// FUNCTION: 004bb990
int S::FUN_004bb990()
{
    return f_64 + f_24;
}
