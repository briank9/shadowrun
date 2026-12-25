// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x1f1 of the object.
struct S {
    char pad_0[0x1f1];
    char f_1f1;
    char FUN_00680470();
};

// FUNCTION: 00680470
char S::FUN_00680470()
{
    return f_1f1;
}
