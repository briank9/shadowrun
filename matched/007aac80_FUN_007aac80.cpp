// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x29b of the object.
struct S {
    char pad_0[0x29b];
    char f_29b;
    char FUN_007aac80();
};

// FUNCTION: 007aac80
char S::FUN_007aac80()
{
    return f_29b;
}
