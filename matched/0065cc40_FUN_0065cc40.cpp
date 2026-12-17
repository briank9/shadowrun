// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    int FUN_0065cc40();
};

// FUNCTION: 0065cc40
int S::FUN_0065cc40()
{
    return f_18 - f_14;
}
