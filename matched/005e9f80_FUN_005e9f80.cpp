// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_005e9f80();
};

// FUNCTION: 005e9f80
float S::FUN_005e9f80()
{
    return f_4;
}
