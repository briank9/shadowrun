// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x58 of the object.
struct S {
    char pad_0[0x58];
    char f_58;
    char FUN_0063c4b0();
};

// FUNCTION: 0063c4b0
char S::FUN_0063c4b0()
{
    return f_58;
}
