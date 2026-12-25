// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x324 of the object.
struct S {
    char pad_0[0x324];
    int f_324;
    int FUN_0086a040();
};

// FUNCTION: 0086a040
int S::FUN_0086a040()
{
    return f_324;
}
