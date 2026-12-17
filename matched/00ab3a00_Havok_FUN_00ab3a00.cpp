// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xbc];
    float f_bc;
    float Havok_FUN_00ab3a00();
};

// FUNCTION: 00ab3a00
float S::Havok_FUN_00ab3a00()
{
    return f_bc;
}
