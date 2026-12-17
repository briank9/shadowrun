// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x80];
    float f_80;
    float FUN_00908f00();
};

// FUNCTION: 00908f00
float S::FUN_00908f00()
{
    return f_80;
}
