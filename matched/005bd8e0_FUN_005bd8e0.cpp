// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x492 of the object.
struct S {
    char pad_0[0x492];
    char f_492;
    char FUN_005bd8e0();
};

// FUNCTION: 005bd8e0
char S::FUN_005bd8e0()
{
    return f_492;
}
