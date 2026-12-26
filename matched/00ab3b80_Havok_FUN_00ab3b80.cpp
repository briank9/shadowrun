// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x158 of the object.
// NAME: Havok_GetFloat_158
struct S {
    char pad_0[0x158];
    float f_158;
    float Havok_FUN_00ab3b80();
};

// FUNCTION: 00ab3b80
float S::Havok_FUN_00ab3b80()
{
    return f_158;
}
