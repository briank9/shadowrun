// STATUS: MATCH (automatch: template getter)
// DOES: [Camera] Returns the byte at offset 0x29 of the object.
struct S {
    char pad_0[0x29];
    char f_29;
    char FUN_0051b7b0();
};

// FUNCTION: 0051b7b0
char S::FUN_0051b7b0()
{
    return f_29;
}
