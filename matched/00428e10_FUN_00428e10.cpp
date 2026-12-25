// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x2d4 of the object.
struct S {
    char pad_0[0x2d4];
    char f_2d4;
    char FUN_00428e10();
};

// FUNCTION: 00428e10
char S::FUN_00428e10()
{
    return f_2d4;
}
