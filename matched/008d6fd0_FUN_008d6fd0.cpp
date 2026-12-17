// STATUS: MATCH (automatch: template indexbig)
struct E { int b[28]; };
struct S {
    E* f_0;
    E* FUN_008d6fd0(int);
};

// FUNCTION: 008d6fd0
E* S::FUN_008d6fd0(int i)
{
    return &f_0[i];
}
