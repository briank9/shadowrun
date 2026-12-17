// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_005eff80(int);
};

// FUNCTION: 005eff80
E* S::FUN_005eff80(int i)
{
    return &f_4[i];
}
