// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1f8];
    float f_1f8;
    float FUN_00902900();
};

// FUNCTION: 00902900
float S::FUN_00902900()
{
    return f_1f8;
}
