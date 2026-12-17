// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x228];
    float f_228;
    float FUN_00560240();
};

// FUNCTION: 00560240
float S::FUN_00560240()
{
    return f_228;
}
