// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x268 of the object.
struct S {
    char pad_0[0x268];
    int f_268;
    int FUN_007519f0();
};

// FUNCTION: 007519f0
int S::FUN_007519f0()
{
    return f_268;
}
