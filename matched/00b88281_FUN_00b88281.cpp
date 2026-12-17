// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4];
    float f_4;
    float FUN_00b88281();
};

// FUNCTION: 00b88281
float S::FUN_00b88281()
{
    return f_4;
}
