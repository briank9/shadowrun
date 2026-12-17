// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x180];
    float f_180;
    float FUN_0069f020();
};

// FUNCTION: 0069f020
float S::FUN_0069f020()
{
    return f_180;
}
