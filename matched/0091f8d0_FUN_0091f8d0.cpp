// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0091f8d0(int);
};

// FUNCTION: 0091f8d0
S& S::FUN_0091f8d0(int n)
{
    f_0 += n;
    return *this;
}
