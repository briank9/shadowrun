// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x74 of the object.
struct S {
    char pad_0[0x74];
    int f_74;
    int FUN_005135a0();
};

// FUNCTION: 005135a0
int S::FUN_005135a0()
{
    return f_74;
}
