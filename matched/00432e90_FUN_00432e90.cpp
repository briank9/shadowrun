// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x58 of the object.
struct S {
    char pad_0[0x58];
    char f_58;
    char FUN_00432e90();
};

// FUNCTION: 00432e90
char S::FUN_00432e90()
{
    return f_58;
}
