// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xac];
    int f_ac;
    int* FUN_007366e0();
};

// FUNCTION: 007366e0
int* S::FUN_007366e0()
{
    return &f_ac;
}
