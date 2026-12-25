// STATUS: MATCH (automatch: template getter)
// DOES: [App] Returns the 8-byte value at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    double f_40;
    double FUN_004ca420();
};

// FUNCTION: 004ca420
double S::FUN_004ca420()
{
    return f_40;
}
