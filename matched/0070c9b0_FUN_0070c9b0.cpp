// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x204];
    float f_204;
    float FUN_0070c9b0();
};

// FUNCTION: 0070c9b0
float S::FUN_0070c9b0()
{
    return f_204;
}
