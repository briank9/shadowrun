// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_0091e950(int);
};

// FUNCTION: 0091e950
E* S::FUN_0091e950(int i)
{
    return &f_4[i];
}
