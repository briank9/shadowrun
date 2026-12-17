// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* FUN_007a2880(int);
};

// FUNCTION: 007a2880
E* S::FUN_007a2880(int i)
{
    return &f_0[i];
}
