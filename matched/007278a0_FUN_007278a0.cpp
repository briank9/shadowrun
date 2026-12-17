// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_007278a0(int);
};

// FUNCTION: 007278a0
E* S::FUN_007278a0(int i)
{
    return &f_0[i];
}
