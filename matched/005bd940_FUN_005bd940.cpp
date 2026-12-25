// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x447 of the object.
struct S {
    char pad_0[0x447];
    char f_447;
    char FUN_005bd940();
};

// FUNCTION: 005bd940
char S::FUN_005bd940()
{
    return f_447;
}
