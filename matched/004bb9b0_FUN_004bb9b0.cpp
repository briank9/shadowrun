// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x6c of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x44];
    int f_6c;
    int FUN_004bb9b0();
};

// FUNCTION: 004bb9b0
int S::FUN_004bb9b0()
{
    return f_6c + f_24;
}
