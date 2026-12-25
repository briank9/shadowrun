// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x36 of the object.
struct S {
    char pad_0[0x36];
    char f_36;
    char FUN_0074a170();
};

// FUNCTION: 0074a170
char S::FUN_0074a170()
{
    return f_36;
}
