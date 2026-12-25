// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x1b8 of the object.
struct S {
    char pad_0[0x1b8];
    char f_1b8;
    char FUN_0068c900();
};

// FUNCTION: 0068c900
char S::FUN_0068c900()
{
    return f_1b8;
}
