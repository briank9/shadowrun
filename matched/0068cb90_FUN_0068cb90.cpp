// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x180 of the object.
struct S {
    char pad_0[0x180];
    char f_180;
    char FUN_0068cb90();
};

// FUNCTION: 0068cb90
char S::FUN_0068cb90()
{
    return f_180;
}
