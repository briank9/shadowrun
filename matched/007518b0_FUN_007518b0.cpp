// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x23a of the object.
struct S {
    char pad_0[0x23a];
    char f_23a;
    char FUN_007518b0();
};

// FUNCTION: 007518b0
char S::FUN_007518b0()
{
    return f_23a;
}
