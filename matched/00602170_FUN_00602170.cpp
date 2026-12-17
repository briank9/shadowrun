// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x8];
    float f_8;
    float FUN_00602170();
};

// FUNCTION: 00602170
float S::FUN_00602170()
{
    return f_8;
}
