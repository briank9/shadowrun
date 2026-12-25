// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x1750 of the object.
struct S {
    char pad_0[0x1750];
    int f_1750;
    int FUN_0063c5b0();
};

// FUNCTION: 0063c5b0
int S::FUN_0063c5b0()
{
    return f_1750;
}
