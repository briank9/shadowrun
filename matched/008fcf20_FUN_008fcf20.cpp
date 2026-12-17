// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008fcf20(int);
};

// FUNCTION: 008fcf20
S& S::FUN_008fcf20(int n)
{
    f_0 += n;
    return *this;
}
