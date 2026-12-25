// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x188 of the object.
struct S {
    char pad_0[0x188];
    int f_188;
    int FUN_0063e5d0();
};

// FUNCTION: 0063e5d0
int S::FUN_0063e5d0()
{
    return f_188;
}
