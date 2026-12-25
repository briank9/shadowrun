// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x81 of the object.
struct S {
    char pad_0[0x81];
    char f_81;
    char FUN_00652e30();
};

// FUNCTION: 00652e30
char S::FUN_00652e30()
{
    return f_81;
}
