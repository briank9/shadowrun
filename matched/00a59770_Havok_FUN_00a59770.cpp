// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x5c of the object.
// NAME: Havok_GetFloat_5c
struct S {
    char pad_0[0x5c];
    float f_5c;
    float Havok_FUN_00a59770();
};

// FUNCTION: 00a59770
float S::Havok_FUN_00a59770()
{
    return f_5c;
}
