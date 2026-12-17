// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_00578590(int);
};

// FUNCTION: 00578590
E* S::FUN_00578590(int i)
{
    return &f_0[i];
}
