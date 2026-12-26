// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x154 of the object.
// NAME: Havok_GetFloat_154
struct S {
    char pad_0[0x154];
    float f_154;
    float Havok_FUN_00ab3b70();
};

// FUNCTION: 00ab3b70
float S::Havok_FUN_00ab3b70()
{
    return f_154;
}
