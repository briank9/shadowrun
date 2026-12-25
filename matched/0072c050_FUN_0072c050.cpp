// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    int f_40;
    int FUN_0072c050();
};

// FUNCTION: 0072c050
int S::FUN_0072c050()
{
    return f_40;
}
