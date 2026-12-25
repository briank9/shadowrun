// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x1e8 of the object.
struct S {
    char pad_0[0x1e8];
    char f_1e8;
    char FUN_00444a10();
};

// FUNCTION: 00444a10
char S::FUN_00444a10()
{
    return f_1e8;
}
