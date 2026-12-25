// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x1cc of the object.
struct S {
    char pad_0[0x1cc];
    char f_1cc;
    char FUN_005eff00();
};

// FUNCTION: 005eff00
char S::FUN_005eff00()
{
    return f_1cc;
}
