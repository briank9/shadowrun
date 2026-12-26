// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x08 of the object.
// NAME: Havok_GetFloat_08_00ab91f0
struct S {
    char pad_0[0x8];
    float f_8;
    float Havok_FUN_00ab91f0();
};

// FUNCTION: 00ab91f0
float S::Havok_FUN_00ab91f0()
{
    return f_8;
}
