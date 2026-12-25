// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x494 of the object.
struct S {
    char pad_0[0x494];
    char f_494;
    char FUN_005bd930();
};

// FUNCTION: 005bd930
char S::FUN_005bd930()
{
    return f_494;
}
