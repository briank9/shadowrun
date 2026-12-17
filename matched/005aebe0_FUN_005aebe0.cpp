// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005aebe0(int);
};

// FUNCTION: 005aebe0
S& S::FUN_005aebe0(int n)
{
    f_0 += n;
    return *this;
}
