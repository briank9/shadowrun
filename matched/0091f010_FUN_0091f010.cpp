// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0091f010(int);
};

// FUNCTION: 0091f010
S& S::FUN_0091f010(int n)
{
    f_0 += n;
    return *this;
}
