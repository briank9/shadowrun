// STATUS: MATCH (automatch: template getter)
// DOES: [Image] Returns the float at +0x04 of the object.
// NAME: GetFloat_04
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_00baf680();
};

// FUNCTION: 00baf680
float S::FUN_00baf680()
{
    return f_4;
}
