// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x6b of the object.
struct S {
    char pad_0[0x6b];
    char f_6b;
    char FUN_0093f320();
};

// FUNCTION: 0093f320
char S::FUN_0093f320()
{
    return f_6b;
}
