// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x60 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x38];
    int f_60;
    int FUN_004bb980();
};

// FUNCTION: 004bb980
int S::FUN_004bb980()
{
    return f_60 + f_24;
}
