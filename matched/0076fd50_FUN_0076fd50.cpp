// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x4d2 of the object.
struct S {
    char pad_0[0x4d2];
    char f_4d2;
    char FUN_0076fd50();
};

// FUNCTION: 0076fd50
char S::FUN_0076fd50()
{
    return f_4d2;
}
