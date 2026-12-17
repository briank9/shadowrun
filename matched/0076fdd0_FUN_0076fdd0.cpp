// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x25c];
    float f_25c;
    float FUN_0076fdd0();
};

// FUNCTION: 0076fdd0
float S::FUN_0076fdd0()
{
    return f_25c;
}
