// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x178 of the object.
struct S {
    char pad_0[0x178];
    char f_178;
    char FUN_0074ba20();
};

// FUNCTION: 0074ba20
char S::FUN_0074ba20()
{
    return f_178;
}
