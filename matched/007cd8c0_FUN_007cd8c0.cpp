// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x548 of the object.
struct S {
    char pad_0[0x548];
    char f_548;
    char FUN_007cd8c0();
};

// FUNCTION: 007cd8c0
char S::FUN_007cd8c0()
{
    return f_548;
}
