// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x340 of the object.
struct S {
    char pad_0[0x340];
    char f_340;
    char FUN_0071e2d0();
};

// FUNCTION: 0071e2d0
char S::FUN_0071e2d0()
{
    return f_340;
}
