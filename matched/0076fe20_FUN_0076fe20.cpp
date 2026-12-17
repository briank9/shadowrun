// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x298];
    float f_298;
    float FUN_0076fe20(int);
};

// FUNCTION: 0076fe20
float S::FUN_0076fe20(int a0)
{
    return f_298;
}
