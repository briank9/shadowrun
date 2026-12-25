// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0xe04 of the object.
struct S {
    char pad_0[0xe04];
    char f_e04;
    char FUN_0040f8d0();
};

// FUNCTION: 0040f8d0
char S::FUN_0040f8d0()
{
    return f_e04;
}
