// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x59 of the object.
struct S {
    char pad_0[0x59];
    char f_59;
    char FUN_0063c4a0();
};

// FUNCTION: 0063c4a0
char S::FUN_0063c4a0()
{
    return f_59;
}
