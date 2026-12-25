// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x1f6 of the object.
struct S {
    char pad_0[0x1f6];
    char f_1f6;
    char FUN_00429f60();
};

// FUNCTION: 00429f60
char S::FUN_00429f60()
{
    return f_1f6;
}
