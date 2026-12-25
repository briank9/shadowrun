// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    char f_10;
    char FUN_00531020();
};

// FUNCTION: 00531020
char S::FUN_00531020()
{
    return f_10;
}
