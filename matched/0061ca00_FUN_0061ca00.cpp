// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xf8];
    float f_f8;
    float FUN_0061ca00();
};

// FUNCTION: 0061ca00
float S::FUN_0061ca00()
{
    return f_f8;
}
