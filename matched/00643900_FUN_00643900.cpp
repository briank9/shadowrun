// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x31 of the object.
struct S {
    char pad_0[0x31];
    char f_31;
    char FUN_00643900();
};

// FUNCTION: 00643900
char S::FUN_00643900()
{
    return f_31;
}
