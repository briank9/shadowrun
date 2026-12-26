// STATUS: MATCH (automatch: template getter)
// DOES: [Image] Returns the float at +0x18 of the object.
// NAME: GetFloat_18
struct S {
    char pad_0[0x18];
    float f_18;
    float FUN_00baf690();
};

// FUNCTION: 00baf690
float S::FUN_00baf690()
{
    return f_18;
}
