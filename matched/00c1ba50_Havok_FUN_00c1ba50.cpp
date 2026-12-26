// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x11c of the object.
// NAME: Havok_GetFloat_11c
struct S {
    char pad_0[0x11c];
    float f_11c;
    float Havok_FUN_00c1ba50();
};

// FUNCTION: 00c1ba50
float S::Havok_FUN_00c1ba50()
{
    return f_11c;
}
