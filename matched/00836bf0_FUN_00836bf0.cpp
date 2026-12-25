// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 8-byte value at offset 0x20 of the object.
struct S {
    char pad_0[0x20];
    double f_20;
    double FUN_00836bf0();
};

// FUNCTION: 00836bf0
double S::FUN_00836bf0()
{
    return f_20;
}
