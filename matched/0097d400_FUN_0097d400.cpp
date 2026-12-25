// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x50 of the object.
struct S {
    char pad_0[0x50];
    char f_50;
    char FUN_0097d400();
};

// FUNCTION: 0097d400
char S::FUN_0097d400()
{
    return f_50;
}
