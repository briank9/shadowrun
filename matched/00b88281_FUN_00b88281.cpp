// STATUS: MATCH (automatch: template getter)
// DOES: [UI] Returns the float at +0x04 of the object.
// NAME: Xui_GetFloat_04
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_00b88281();
};

// FUNCTION: 00b88281
float S::FUN_00b88281()
{
    return f_4;
}
