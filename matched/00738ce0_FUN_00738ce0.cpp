// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 2 of the object.
struct S {
    char pad_0[0x2];
    char f_2;
    char FUN_00738ce0();
};

// FUNCTION: 00738ce0
char S::FUN_00738ce0()
{
    return f_2;
}
