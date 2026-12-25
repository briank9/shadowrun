// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x6a of the object.
struct S {
    char pad_0[0x6a];
    char f_6a;
    char FUN_007aa900();
};

// FUNCTION: 007aa900
char S::FUN_007aa900()
{
    return f_6a;
}
