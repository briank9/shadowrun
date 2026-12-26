// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0xc0 of the object.
// NAME: Havok_GetFloat_c0
struct S {
    char pad_0[0xc0];
    float f_c0;
    float Havok_FUN_00ab3a10();
};

// FUNCTION: 00ab3a10
float S::Havok_FUN_00ab3a10()
{
    return f_c0;
}
