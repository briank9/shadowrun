// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0xda of the object.
struct S {
    char pad_0[0xda];
    char f_da;
    char FUN_00712090();
};

// FUNCTION: 00712090
char S::FUN_00712090()
{
    return f_da;
}
