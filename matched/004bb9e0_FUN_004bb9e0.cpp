// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x98 of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x70];
    int f_98;
    int FUN_004bb9e0();
};

// FUNCTION: 004bb9e0
int S::FUN_004bb9e0()
{
    return f_98 + f_24;
}
