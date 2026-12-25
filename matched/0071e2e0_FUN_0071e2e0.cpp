// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x341 of the object.
struct S {
    char pad_0[0x341];
    char f_341;
    char FUN_0071e2e0();
};

// FUNCTION: 0071e2e0
char S::FUN_0071e2e0()
{
    return f_341;
}
