// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x08 of the object.
// NAME: Havok_GetFloat_08_00b65cf0
struct S {
    char pad_0[0x8];
    float f_8;
    float Havok_FUN_00b65cf0();
};

// FUNCTION: 00b65cf0
float S::Havok_FUN_00b65cf0()
{
    return f_8;
}
