// STATUS: MATCH (automatch: template getter)
// DOES: [Rendering] Returns the 16-bit value at offset 6 of the object.
struct S {
    char pad_0[0x6];
    short f_6;
    short FUN_0057f610();
};

// FUNCTION: 0057f610
short S::FUN_0057f610()
{
    return f_6;
}
