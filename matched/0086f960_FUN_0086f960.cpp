// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_0086f960(int);
};

// FUNCTION: 0086f960
E* S::FUN_0086f960(int i)
{
    return &f_0[i];
}
