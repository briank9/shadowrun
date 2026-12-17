// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x80];
    int f_80;
    int Wwise_FUN_009a0730();
};

// FUNCTION: 009a0730
int S::Wwise_FUN_009a0730()
{
    return f_80;
}
