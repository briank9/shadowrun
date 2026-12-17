// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xcc];
    float f_cc;
    float FUN_00445700();
};

// FUNCTION: 00445700
float S::FUN_00445700()
{
    return f_cc;
}
