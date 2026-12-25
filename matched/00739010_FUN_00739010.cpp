// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    char f_c;
    char FUN_00739010();
};

// FUNCTION: 00739010
char S::FUN_00739010()
{
    return f_c;
}
