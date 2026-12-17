// STATUS: 13.6% ours 44 bytes: no esi save in original; return this after call G_007a62d0 (tried noinline callee, saved r, volatile)
struct S {
    char pad_0[0x90];
    int f_90;
    char pad_94[0x8];
    int f_9c;
    int f_a0;
    char pad_a4[0x38];
    int f_dc;
    int f_e0;
    void G_007a62d0();
    S* FUN_007a7020();
};
// FUNCTION: 007a7020
S* S::FUN_007a7020()
{
    f_90 = 0;
    f_9c = 0;
    f_a0 = 0;
    f_dc = 0;
    f_e0 = 0;
    G_007a62d0();
    return this;
}
