// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x60 of the object.
struct S {
    char pad_0[0x60];
    char f_60;
    char FUN_005d1950();
};

// FUNCTION: 005d1950
char S::FUN_005d1950()
{
    return f_60;
}
