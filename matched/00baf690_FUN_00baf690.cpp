// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x18];
    float f_18;
    float FUN_00baf690();
};

// FUNCTION: 00baf690
float S::FUN_00baf690()
{
    return f_18;
}
