// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x4d0 of the object.
struct S {
    char pad_0[0x4d0];
    char f_4d0;
    char FUN_0076fd20();
};

// FUNCTION: 0076fd20
char S::FUN_0076fd20()
{
    return f_4d0;
}
