// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 1 of the object.
struct S {
    char pad_0[0x1];
    char f_1;
    char FUN_00436fa0();
};

// FUNCTION: 00436fa0
char S::FUN_00436fa0()
{
    return f_1;
}
