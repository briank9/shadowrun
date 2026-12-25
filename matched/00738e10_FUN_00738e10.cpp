// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x82 of the object.
struct S {
    char pad_0[0x82];
    char f_82;
    char FUN_00738e10();
};

// FUNCTION: 00738e10
char S::FUN_00738e10()
{
    return f_82;
}
