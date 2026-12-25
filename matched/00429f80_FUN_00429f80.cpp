// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x106 of the object.
struct S {
    char pad_0[0x106];
    char f_106;
    char FUN_00429f80();
};

// FUNCTION: 00429f80
char S::FUN_00429f80()
{
    return f_106;
}
