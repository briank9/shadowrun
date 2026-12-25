// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x100 of the object.
struct S {
    char pad_0[0x100];
    char f_100;
    char FUN_007516f0();
};

// FUNCTION: 007516f0
char S::FUN_007516f0()
{
    return f_100;
}
