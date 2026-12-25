// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x209 of the object.
struct S {
    char pad_0[0x209];
    char f_209;
    char FUN_0063c500();
};

// FUNCTION: 0063c500
char S::FUN_0063c500()
{
    return f_209;
}
