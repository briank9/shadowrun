// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0xd8 of the object.
struct S {
    char pad_0[0xd8];
    char f_d8;
    char FUN_00712080();
};

// FUNCTION: 00712080
char S::FUN_00712080()
{
    return f_d8;
}
