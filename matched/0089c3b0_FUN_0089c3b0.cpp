// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x900 of the object.
struct S {
    char pad_0[0x900];
    int f_900;
    int FUN_0089c3b0();
};

// FUNCTION: 0089c3b0
int S::FUN_0089c3b0()
{
    return f_900;
}
