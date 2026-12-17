// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1ec];
    int f_1ec;
    int FUN_007120a0();
};

// FUNCTION: 007120a0
int S::FUN_007120a0()
{
    return f_1ec;
}
