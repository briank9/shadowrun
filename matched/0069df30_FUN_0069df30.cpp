// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x6fc of the object.
struct S {
    char pad_0[0x6fc];
    int f_6fc;
    int FUN_0069df30();
};

// FUNCTION: 0069df30
int S::FUN_0069df30()
{
    return f_6fc;
}
