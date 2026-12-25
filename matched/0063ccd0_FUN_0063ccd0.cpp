// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x1f0 of the object.
struct S {
    char pad_0[0x1f0];
    int f_1f0;
    int FUN_0063ccd0();
};

// FUNCTION: 0063ccd0
int S::FUN_0063ccd0()
{
    return f_1f0;
}
