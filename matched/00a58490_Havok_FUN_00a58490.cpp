// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x50 of the object.
// NAME: Havok_GetFloat_50
struct S {
    char pad_0[0x50];
    float f_50;
    float Havok_FUN_00a58490();
};

// FUNCTION: 00a58490
float S::Havok_FUN_00a58490()
{
    return f_50;
}
