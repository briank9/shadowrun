// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x8f8 of the object.
struct S {
    char pad_0[0x8f8];
    int f_8f8;
    int FUN_0063c760();
};

// FUNCTION: 0063c760
int S::FUN_0063c760()
{
    return f_8f8;
}
