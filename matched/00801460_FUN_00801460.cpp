// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 8-byte value at offset 0x478 of the object.
struct S {
    char pad_0[0x478];
    double f_478;
    double FUN_00801460();
};

// FUNCTION: 00801460
double S::FUN_00801460()
{
    return f_478;
}
