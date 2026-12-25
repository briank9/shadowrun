// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x2e0 of the object.
struct S {
    char pad_0[0x2e0];
    char f_2e0;
    char FUN_0068c9c0();
};

// FUNCTION: 0068c9c0
char S::FUN_0068c9c0()
{
    return f_2e0;
}
