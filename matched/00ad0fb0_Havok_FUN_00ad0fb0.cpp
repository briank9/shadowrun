// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0xd4 of the object.
// NAME: Havok_GetFloat_d4
struct S {
    char pad_0[0xd4];
    float f_d4;
    float Havok_FUN_00ad0fb0();
};

// FUNCTION: 00ad0fb0
float S::Havok_FUN_00ad0fb0()
{
    return f_d4;
}
