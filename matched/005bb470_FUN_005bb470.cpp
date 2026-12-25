// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x178 of the object.
struct S {
    char pad_0[0x178];
    char f_178;
    char FUN_005bb470();
};

// FUNCTION: 005bb470
char S::FUN_005bb470()
{
    return f_178;
}
