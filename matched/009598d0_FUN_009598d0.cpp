// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xfc];
    float f_fc;
    float FUN_009598d0();
};

// FUNCTION: 009598d0
float S::FUN_009598d0()
{
    return f_fc;
}
