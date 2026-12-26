// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x20 of the object.
// NAME: Havok_GetFloat_20
struct S {
    char pad_0[0x20];
    float f_20;
    float Havok_FUN_00a86480();
};

// FUNCTION: 00a86480
float S::Havok_FUN_00a86480()
{
    return f_20;
}
