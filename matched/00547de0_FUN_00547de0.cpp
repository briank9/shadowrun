// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_00547de0();
};

// FUNCTION: 00547de0
float S::FUN_00547de0()
{
    return f_4;
}
