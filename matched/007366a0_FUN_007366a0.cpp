// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x40];
    int f_40;
    int FUN_007366a0();
};

// FUNCTION: 007366a0
int S::FUN_007366a0()
{
    return f_40;
}
