// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x9c of the object and the 32-bit value at offset 0x24 of the object.
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x74];
    int f_9c;
    int FUN_004bb9f0();
};

// FUNCTION: 004bb9f0
int S::FUN_004bb9f0()
{
    return f_9c + f_24;
}
