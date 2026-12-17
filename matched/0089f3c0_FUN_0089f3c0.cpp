// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_0089f3c0(int);
};

// FUNCTION: 0089f3c0
E* S::FUN_0089f3c0(int i)
{
    return &f_4[i];
}
