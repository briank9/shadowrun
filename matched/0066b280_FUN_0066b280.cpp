// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 8-byte value at offset 0x4010 of the object.
struct S {
    char pad_0[0x4010];
    double f_4010;
    double FUN_0066b280();
};

// FUNCTION: 0066b280
double S::FUN_0066b280()
{
    return f_4010;
}
