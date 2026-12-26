// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x15c of the object.
// NAME: Havok_GetFloat_15c
struct S {
    char pad_0[0x15c];
    float f_15c;
    float Havok_FUN_00ab3b30();
};

// FUNCTION: 00ab3b30
float S::Havok_FUN_00ab3b30()
{
    return f_15c;
}
