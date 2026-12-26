// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the float at +0x04 of the object.
// NAME: Havok_GetFloat_04_00a78220
struct S {
    char pad_0[0x4];
    float f_4;
    float Havok_FUN_00a78220();
};

// FUNCTION: 00a78220
float S::Havok_FUN_00a78220()
{
    return f_4;
}
