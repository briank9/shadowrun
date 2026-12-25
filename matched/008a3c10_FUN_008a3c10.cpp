// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 8-byte value at offset 0x280 of the object.
struct S {
    char pad_0[0x280];
    double f_280;
    double FUN_008a3c10();
};

// FUNCTION: 008a3c10
double S::FUN_008a3c10()
{
    return f_280;
}
