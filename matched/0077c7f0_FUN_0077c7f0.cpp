// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4c];
    float f_4c;
    float FUN_0077c7f0();
};

// FUNCTION: 0077c7f0
float S::FUN_0077c7f0()
{
    return f_4c;
}
