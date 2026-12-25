// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x8078 of the object.
struct S {
    char pad_0[0x8078];
    int f_8078;
    int FUN_0063c560();
};

// FUNCTION: 0063c560
int S::FUN_0063c560()
{
    return f_8078;
}
