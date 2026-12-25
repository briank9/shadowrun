// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x4ce of the object.
struct S {
    char pad_0[0x4ce];
    char f_4ce;
    char FUN_005f75b0();
};

// FUNCTION: 005f75b0
char S::FUN_005f75b0()
{
    return f_4ce;
}
