// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x2c of the object.
// NAME: Havok_GetFloat_2c_00bf2210
struct S {
    char pad_0[0x2c];
    float f_2c;
    float Havok_FUN_00bf2210();
};

// FUNCTION: 00bf2210
float S::Havok_FUN_00bf2210()
{
    return f_2c;
}
