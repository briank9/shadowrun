// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    float f_2c;
    float FUN_0090dfb0();
};

// FUNCTION: 0090dfb0
float S::FUN_0090dfb0()
{
    return f_2c;
}
