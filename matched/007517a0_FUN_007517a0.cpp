// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0xf38 of the object.
struct S {
    char pad_0[0xf38];
    int f_f38;
    int FUN_007517a0();
};

// FUNCTION: 007517a0
int S::FUN_007517a0()
{
    return f_f38;
}
