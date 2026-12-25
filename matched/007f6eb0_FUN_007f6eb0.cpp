// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x38 of the object.
struct S {
    char pad_0[0x38];
    char f_38;
    char FUN_007f6eb0();
};

// FUNCTION: 007f6eb0
char S::FUN_007f6eb0()
{
    return f_38;
}
