// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 8-byte value at offset 0x20 of the object.
struct S {
    char pad_0[0x20];
    double f_20;
    double FUN_0077c7e0();
};

// FUNCTION: 0077c7e0
double S::FUN_0077c7e0()
{
    return f_20;
}
