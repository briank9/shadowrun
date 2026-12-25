// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 8-byte value at offset 0xbb8 of the object.
struct S {
    char pad_0[0xbb8];
    double f_bb8;
    double FUN_00751690();
};

// FUNCTION: 00751690
double S::FUN_00751690()
{
    return f_bb8;
}
