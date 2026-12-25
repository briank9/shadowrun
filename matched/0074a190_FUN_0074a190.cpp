// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x38 of the object.
struct S {
    char pad_0[0x38];
    char f_38;
    char FUN_0074a190();
};

// FUNCTION: 0074a190
char S::FUN_0074a190()
{
    return f_38;
}
