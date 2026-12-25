// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x81 of the object.
struct S {
    char pad_0[0x81];
    char f_81;
    char FUN_00738e00();
};

// FUNCTION: 00738e00
char S::FUN_00738e00()
{
    return f_81;
}
