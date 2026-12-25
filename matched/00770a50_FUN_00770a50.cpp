// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 8-byte value at offset 0x1e0 of the object.
struct S {
    char pad_0[0x1e0];
    double f_1e0;
    double FUN_00770a50();
};

// FUNCTION: 00770a50
double S::FUN_00770a50()
{
    return f_1e0;
}
