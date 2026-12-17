// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x250];
    float f_250;
    float FUN_0071e370();
};

// FUNCTION: 0071e370
float S::FUN_0071e370()
{
    return f_250;
}
