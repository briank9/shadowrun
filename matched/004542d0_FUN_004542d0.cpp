// STATUS: MATCH (automatch: template indexbig)
struct E { int b[82]; };
struct S {
    E* f_0;
    E* FUN_004542d0(int);
};

// FUNCTION: 004542d0
E* S::FUN_004542d0(int i)
{
    return &f_0[i];
}
