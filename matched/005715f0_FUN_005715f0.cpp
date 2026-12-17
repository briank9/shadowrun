// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_005715f0(int);
};

// FUNCTION: 005715f0
E* S::FUN_005715f0(int i)
{
    return &f_0[i];
}
