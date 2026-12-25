// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x6d of the object.
struct S {
    char pad_0[0x6d];
    char f_6d;
    char FUN_005bd9f0();
};

// FUNCTION: 005bd9f0
char S::FUN_005bd9f0()
{
    return f_6d;
}
