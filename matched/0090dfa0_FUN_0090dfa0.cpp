// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x28];
    float f_28;
    float FUN_0090dfa0();
};

// FUNCTION: 0090dfa0
float S::FUN_0090dfa0()
{
    return f_28;
}
