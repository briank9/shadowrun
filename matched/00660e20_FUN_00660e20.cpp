// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x450 of the object.
struct S {
    char pad_0[0x450];
    char f_450;
    char FUN_00660e20();
};

// FUNCTION: 00660e20
char S::FUN_00660e20()
{
    return f_450;
}
