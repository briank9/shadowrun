// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x1a4 of the object.
struct S {
    char pad_0[0x1a4];
    int f_1a4;
    int FUN_007c2a60();
};

// FUNCTION: 007c2a60
int S::FUN_007c2a60()
{
    return f_1a4;
}
