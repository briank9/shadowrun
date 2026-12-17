// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x2c];
    float f_2c;
    float FUN_004b2730();
};

// FUNCTION: 004b2730
float S::FUN_004b2730()
{
    return f_2c;
}
