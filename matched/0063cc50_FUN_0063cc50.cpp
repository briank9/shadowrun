// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x200];
    float f_200;
    float FUN_0063cc50();
};

// FUNCTION: 0063cc50
float S::FUN_0063cc50()
{
    return f_200;
}
