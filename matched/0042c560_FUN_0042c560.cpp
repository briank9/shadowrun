// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x1608 of the object.
struct S {
    char pad_0[0x1608];
    char f_1608;
    char FUN_0042c560();
};

// FUNCTION: 0042c560
char S::FUN_0042c560()
{
    return f_1608;
}
