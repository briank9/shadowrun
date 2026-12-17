// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb4];
    int f_b4;
    int FUN_007366f0();
};

// FUNCTION: 007366f0
int S::FUN_007366f0()
{
    return f_b4;
}
