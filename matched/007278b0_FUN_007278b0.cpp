// STATUS: MATCH (automatch: template indexbig)
struct E { int b[32]; };
struct S {
    E* f_0;
    E* FUN_007278b0(int);
};

// FUNCTION: 007278b0
E* S::FUN_007278b0(int i)
{
    return &f_0[i];
}
