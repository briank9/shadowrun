// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0xc9 of the object.
struct S {
    char pad_0[0xc9];
    char f_c9;
    char FUN_0042a060();
};

// FUNCTION: 0042a060
char S::FUN_0042a060()
{
    return f_c9;
}
