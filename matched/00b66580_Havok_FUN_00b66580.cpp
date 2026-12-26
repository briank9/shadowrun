// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x08 of the object.
// NAME: Havok_GetFloat_08_00b66580
struct S {
    char pad_0[0x8];
    float f_8;
    float Havok_FUN_00b66580();
};

// FUNCTION: 00b66580
float S::Havok_FUN_00b66580()
{
    return f_8;
}
