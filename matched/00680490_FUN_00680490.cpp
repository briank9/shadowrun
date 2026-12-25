// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x1f3 of the object.
struct S {
    char pad_0[0x1f3];
    char f_1f3;
    char FUN_00680490();
};

// FUNCTION: 00680490
char S::FUN_00680490()
{
    return f_1f3;
}
