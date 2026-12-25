// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x188 of the object.
struct S {
    char pad_0[0x188];
    int f_188;
    int FUN_0066b180();
};

// FUNCTION: 0066b180
int S::FUN_0066b180()
{
    return f_188;
}
