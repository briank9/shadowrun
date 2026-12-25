// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x148 of the object.
struct S {
    char pad_0[0x148];
    char f_148;
    char FUN_005bd8d0();
};

// FUNCTION: 005bd8d0
char S::FUN_005bd8d0()
{
    return f_148;
}
