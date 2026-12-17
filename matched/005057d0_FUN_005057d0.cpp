// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_005057d0(int);
};

// FUNCTION: 005057d0
E* S::FUN_005057d0(int i)
{
    return &f_4[i];
}
