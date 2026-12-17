// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x2c];
    float f_2c;
    float FUN_00598530();
};

// FUNCTION: 00598530
float S::FUN_00598530()
{
    return f_2c;
}
