// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x900];
    int f_900;
    int FUN_0089c3b0();
};

// FUNCTION: 0089c3b0
int S::FUN_0089c3b0()
{
    return f_900;
}
