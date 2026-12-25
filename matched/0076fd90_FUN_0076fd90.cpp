// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x4de of the object.
struct S {
    char pad_0[0x4de];
    char f_4de;
    char FUN_0076fd90();
};

// FUNCTION: 0076fd90
char S::FUN_0076fd90()
{
    return f_4de;
}
