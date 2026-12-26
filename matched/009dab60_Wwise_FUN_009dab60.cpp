// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the float at +0x68 of the object.
// NAME: Wwise_GetFloat_68
struct S {
    char pad_0[0x68];
    float f_68;
    float Wwise_FUN_009dab60();
};

// FUNCTION: 009dab60
float S::Wwise_FUN_009dab60()
{
    return f_68;
}
