// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x8];
    float f_8;
    float FUN_00baf67c();
};

// FUNCTION: 00baf67c
float S::FUN_00baf67c()
{
    return f_8;
}
