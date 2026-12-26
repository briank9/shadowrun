// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x12c of the object.
// NAME: Havok_GetFloat_12c
struct S {
    char pad_0[0x12c];
    float f_12c;
    float Havok_FUN_00c1ba70();
};

// FUNCTION: 00c1ba70
float S::Havok_FUN_00c1ba70()
{
    return f_12c;
}
