// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x2c of the object.
// NAME: Havok_GetFloat_2c_00bf0330
struct S {
    char pad_0[0x2c];
    float f_2c;
    float Havok_FUN_00bf0330();
};

// FUNCTION: 00bf0330
float S::Havok_FUN_00bf0330()
{
    return f_2c;
}
