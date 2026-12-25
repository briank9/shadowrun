// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x23b of the object.
struct S {
    char pad_0[0x23b];
    char f_23b;
    char FUN_007518c0();
};

// FUNCTION: 007518c0
char S::FUN_007518c0()
{
    return f_23b;
}
