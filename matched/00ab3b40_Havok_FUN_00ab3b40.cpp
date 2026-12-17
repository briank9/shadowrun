// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x160];
    float f_160;
    float Havok_FUN_00ab3b40();
};

// FUNCTION: 00ab3b40
float S::Havok_FUN_00ab3b40()
{
    return f_160;
}
