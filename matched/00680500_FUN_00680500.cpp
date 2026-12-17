// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x29f];
    char f_29f;
    char FUN_00680500();
};

// FUNCTION: 00680500
char S::FUN_00680500()
{
    return f_29f;
}
