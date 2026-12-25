// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x9ca of the object.
struct S {
    char pad_0[0x9ca];
    char f_9ca;
    char FUN_007aa930();
};

// FUNCTION: 007aa930
char S::FUN_007aa930()
{
    return f_9ca;
}
