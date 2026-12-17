// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1bc];
    float f_1bc;
    float FUN_00547eb0();
};

// FUNCTION: 00547eb0
float S::FUN_00547eb0()
{
    return f_1bc;
}
