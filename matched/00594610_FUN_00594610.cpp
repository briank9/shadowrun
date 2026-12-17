// STATUS: MATCH (automatch: template indexbig)
struct E { int b[29]; };
struct S {
    E* f_0;
    E* FUN_00594610(int);
};

// FUNCTION: 00594610
E* S::FUN_00594610(int i)
{
    return &f_0[i];
}
