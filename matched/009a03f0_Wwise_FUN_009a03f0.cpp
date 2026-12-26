// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the float at +0x8c of the object.
// NAME: Wwise_GetFloat_8c
struct S {
    char pad_0[0x8c];
    float f_8c;
    float Wwise_FUN_009a03f0();
};

// FUNCTION: 009a03f0
float S::Wwise_FUN_009a03f0()
{
    return f_8c;
}
