// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x31 of the object.
struct S {
    char pad_0[0x31];
    char f_31;
    char FUN_006a49f0();
};

// FUNCTION: 006a49f0
char S::FUN_006a49f0()
{
    return f_31;
}
