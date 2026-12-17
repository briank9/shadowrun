// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x80c];
    float f_80c;
    float FUN_007977f0();
};

// FUNCTION: 007977f0
float S::FUN_007977f0()
{
    return f_80c;
}
