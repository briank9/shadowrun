// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x20];
    float f_20;
    float FUN_00baf688();
};

// FUNCTION: 00baf688
float S::FUN_00baf688()
{
    return f_20;
}
