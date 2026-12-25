// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x18 of the object.
struct S {
    char pad_0[0x18];
    char f_18;
    char FUN_005f5f10();
};

// FUNCTION: 005f5f10
char S::FUN_005f5f10()
{
    return f_18;
}
