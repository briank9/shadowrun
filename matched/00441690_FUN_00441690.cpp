// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x20a of the object.
struct S {
    char pad_0[0x20a];
    char f_20a;
    char FUN_00441690();
};

// FUNCTION: 00441690
char S::FUN_00441690()
{
    return f_20a;
}
