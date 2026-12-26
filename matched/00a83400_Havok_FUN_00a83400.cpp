// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x04 of the object.
// NAME: Havok_GetFloat_04_00a83400
struct S {
    char pad_0[0x4];
    float f_4;
    float Havok_FUN_00a83400();
};

// FUNCTION: 00a83400
float S::Havok_FUN_00a83400()
{
    return f_4;
}
