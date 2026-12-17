// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x88];
    float f_88;
    float FUN_005d1990();
};

// FUNCTION: 005d1990
float S::FUN_005d1990()
{
    return f_88;
}
