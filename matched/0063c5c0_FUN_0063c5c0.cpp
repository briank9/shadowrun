// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x1754 of the object.
struct S {
    char pad_0[0x1754];
    int f_1754;
    int FUN_0063c5c0();
};

// FUNCTION: 0063c5c0
int S::FUN_0063c5c0()
{
    return f_1754;
}
