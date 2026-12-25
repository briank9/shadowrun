// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x16 of the object.
struct S {
    char pad_0[0x16];
    char f_16;
    char FUN_005fcf00();
};

// FUNCTION: 005fcf00
char S::FUN_005fcf00()
{
    return f_16;
}
