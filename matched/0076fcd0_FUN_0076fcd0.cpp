// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x1cd of the object.
struct S {
    char pad_0[0x1cd];
    char f_1cd;
    char FUN_0076fcd0();
};

// FUNCTION: 0076fcd0
char S::FUN_0076fcd0()
{
    return f_1cd;
}
