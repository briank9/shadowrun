// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x29f of the object.
struct S {
    char pad_0[0x29f];
    char f_29f;
    char FUN_0076feb0();
};

// FUNCTION: 0076feb0
char S::FUN_0076feb0()
{
    return f_29f;
}
