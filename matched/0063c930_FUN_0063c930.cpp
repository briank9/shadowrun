// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x1dc of the object.
struct S {
    char pad_0[0x1dc];
    int f_1dc;
    int FUN_0063c930();
};

// FUNCTION: 0063c930
int S::FUN_0063c930()
{
    return f_1dc;
}
