// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_004da400(int);
};

// FUNCTION: 004da400
E* S::FUN_004da400(int i)
{
    return &f_4[i];
}
