// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0xf8 of the object.
struct S {
    char pad_0[0xf8];
    float f_f8;
    float FUN_0061ca00();
};

// FUNCTION: 0061ca00
float S::FUN_0061ca00()
{
    return f_f8;
}
