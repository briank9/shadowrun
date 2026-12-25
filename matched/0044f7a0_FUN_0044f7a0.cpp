// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 8-byte value at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    double f_30;
    double FUN_0044f7a0();
};

// FUNCTION: 0044f7a0
double S::FUN_0044f7a0()
{
    return f_30;
}
