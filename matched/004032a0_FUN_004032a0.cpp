// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x278 of the object.
struct S {
    char pad_0[0x278];
    char f_278;
    char FUN_004032a0();
};

// FUNCTION: 004032a0
char S::FUN_004032a0()
{
    return f_278;
}
