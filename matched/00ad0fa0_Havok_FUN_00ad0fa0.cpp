// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0xd0 of the object.
// NAME: Havok_GetFloat_d0
struct S {
    char pad_0[0xd0];
    float f_d0;
    float Havok_FUN_00ad0fa0();
};

// FUNCTION: 00ad0fa0
float S::Havok_FUN_00ad0fa0()
{
    return f_d0;
}
