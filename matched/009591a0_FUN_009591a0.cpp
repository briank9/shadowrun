// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 8-byte value at offset 0x1e8 of the object.
struct S {
    char pad_0[0x1e8];
    double f_1e8;
    double FUN_009591a0();
};

// FUNCTION: 009591a0
double S::FUN_009591a0()
{
    return f_1e8;
}
