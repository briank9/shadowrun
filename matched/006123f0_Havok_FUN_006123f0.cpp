// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x188 of the object.
struct S {
    char pad_0[0x188];
    int f_188;
    int Havok_FUN_006123f0();
};

// FUNCTION: 006123f0
int S::Havok_FUN_006123f0()
{
    return f_188;
}
