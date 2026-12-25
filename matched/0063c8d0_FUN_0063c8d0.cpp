// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0xed8 of the object.
struct S {
    char pad_0[0xed8];
    char f_ed8;
    char FUN_0063c8d0();
};

// FUNCTION: 0063c8d0
char S::FUN_0063c8d0()
{
    return f_ed8;
}
