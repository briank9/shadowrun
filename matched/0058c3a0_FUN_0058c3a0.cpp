// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x3c0 of the object.
struct S {
    char pad_0[0x3c0];
    int f_3c0;
    int FUN_0058c3a0();
};

// FUNCTION: 0058c3a0
int S::FUN_0058c3a0()
{
    return f_3c0;
}
