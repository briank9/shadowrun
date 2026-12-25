// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0xc8 of the object.
struct S {
    char pad_0[0xc8];
    char f_c8;
    char FUN_007869d0();
};

// FUNCTION: 007869d0
char S::FUN_007869d0()
{
    return f_c8;
}
