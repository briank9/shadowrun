// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xdc];
    float f_dc;
    float Havok_FUN_00aa3ba0();
};

// FUNCTION: 00aa3ba0
float S::Havok_FUN_00aa3ba0()
{
    return f_dc;
}
