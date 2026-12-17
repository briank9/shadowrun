// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3c];
    float f_3c;
    float FUN_004b2780();
};

// FUNCTION: 004b2780
float S::FUN_004b2780()
{
    return f_3c;
}
