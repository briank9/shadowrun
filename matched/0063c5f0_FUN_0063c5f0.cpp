// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x538 of the object.
struct S {
    char pad_0[0x538];
    int f_538;
    int FUN_0063c5f0();
};

// FUNCTION: 0063c5f0
int S::FUN_0063c5f0()
{
    return f_538;
}
