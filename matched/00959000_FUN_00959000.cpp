// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x484];
    float f_484;
    float FUN_00959000();
};

// FUNCTION: 00959000
float S::FUN_00959000()
{
    return f_484;
}
