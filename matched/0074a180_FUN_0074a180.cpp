// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x37 of the object.
struct S {
    char pad_0[0x37];
    char f_37;
    char FUN_0074a180();
};

// FUNCTION: 0074a180
char S::FUN_0074a180()
{
    return f_37;
}
