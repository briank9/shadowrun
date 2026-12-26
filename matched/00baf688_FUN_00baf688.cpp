// STATUS: MATCH (automatch: template getter)
// DOES: [Image] Returns the float at +0x20 of the object.
// NAME: GetFloat_20
struct S {
    char pad_0[0x20];
    float f_20;
    float FUN_00baf688();
};

// FUNCTION: 00baf688
float S::FUN_00baf688()
{
    return f_20;
}
