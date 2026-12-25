// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x38 of the object.
struct S {
    char pad_0[0x38];
    char f_38;
    char FUN_004cd990();
};

// FUNCTION: 004cd990
char S::FUN_004cd990()
{
    return f_38;
}
