// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 16-bit value at offset 0xc0 of the object.
struct S {
    char pad_0[0xc0];
    short f_c0;
    short FUN_006805b0();
};

// FUNCTION: 006805b0
short S::FUN_006805b0()
{
    return f_c0;
}
