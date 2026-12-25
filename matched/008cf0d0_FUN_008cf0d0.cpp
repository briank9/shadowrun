// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x3ec of the object.
struct S {
    char pad_0[0x3ec];
    char f_3ec;
    char FUN_008cf0d0();
};

// FUNCTION: 008cf0d0
char S::FUN_008cf0d0()
{
    return f_3ec;
}
