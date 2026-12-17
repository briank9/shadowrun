// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x8];
    float f_8;
    float FUN_00547e10();
};

// FUNCTION: 00547e10
float S::FUN_00547e10()
{
    return f_8;
}
