// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008fcf80(int);
};

// FUNCTION: 008fcf80
S& S::FUN_008fcf80(int n)
{
    f_0 += n;
    return *this;
}
