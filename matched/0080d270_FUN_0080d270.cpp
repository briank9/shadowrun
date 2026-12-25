// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x4dc of the object.
struct S {
    char pad_0[0x4dc];
    char f_4dc;
    char FUN_0080d270();
};

// FUNCTION: 0080d270
char S::FUN_0080d270()
{
    return f_4dc;
}
