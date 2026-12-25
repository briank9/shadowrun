// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x18 of the object.
struct S {
    char pad_0[0x18];
    char f_18;
    char FUN_00802e90();
};

// FUNCTION: 00802e90
char S::FUN_00802e90()
{
    return f_18;
}
