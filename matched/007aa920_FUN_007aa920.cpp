// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x9c9 of the object.
struct S {
    char pad_0[0x9c9];
    char f_9c9;
    char FUN_007aa920();
};

// FUNCTION: 007aa920
char S::FUN_007aa920()
{
    return f_9c9;
}
