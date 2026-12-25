// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x254 of the object.
struct S {
    char pad_0[0x254];
    char f_254;
    char FUN_00711ae0();
};

// FUNCTION: 00711ae0
char S::FUN_00711ae0()
{
    return f_254;
}
