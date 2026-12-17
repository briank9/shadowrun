// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_007fa010(int);
};

// FUNCTION: 007fa010
E* S::FUN_007fa010(int i)
{
    return &f_0[i];
}
