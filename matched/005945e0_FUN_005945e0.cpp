// STATUS: MATCH (automatch: template indexbig)
struct E { int b[52]; };
struct S {
    E* f_0;
    E* FUN_005945e0(int);
};

// FUNCTION: 005945e0
E* S::FUN_005945e0(int i)
{
    return &f_0[i];
}
