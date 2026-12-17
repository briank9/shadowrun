// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_00602180();
};

// FUNCTION: 00602180
float S::FUN_00602180()
{
    return f_4;
}
