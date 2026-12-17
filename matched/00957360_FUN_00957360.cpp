// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3c8];
    float f_3c8;
    float FUN_00957360();
};

// FUNCTION: 00957360
float S::FUN_00957360()
{
    return f_3c8;
}
