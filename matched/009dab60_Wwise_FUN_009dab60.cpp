// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x68];
    float f_68;
    float Wwise_FUN_009dab60();
};

// FUNCTION: 009dab60
float S::Wwise_FUN_009dab60()
{
    return f_68;
}
