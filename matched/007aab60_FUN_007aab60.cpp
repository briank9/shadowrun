// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x808];
    int f_808;
    int FUN_007aab60();
};

// FUNCTION: 007aab60
int S::FUN_007aab60()
{
    return f_808;
}
