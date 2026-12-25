// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 8-byte value at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    double f_30;
    double FUN_005a4120();
};

// FUNCTION: 005a4120
double S::FUN_005a4120()
{
    return f_30;
}
