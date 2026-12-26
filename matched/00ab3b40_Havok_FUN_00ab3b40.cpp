// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x160 of the object.
// NAME: Havok_GetFloat_160
struct S {
    char pad_0[0x160];
    float f_160;
    float Havok_FUN_00ab3b40();
};

// FUNCTION: 00ab3b40
float S::Havok_FUN_00ab3b40()
{
    return f_160;
}
