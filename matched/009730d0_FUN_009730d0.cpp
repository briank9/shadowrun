// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_009730d0(int);
};

// FUNCTION: 009730d0
S& S::FUN_009730d0(int n)
{
    f_0 += n;
    return *this;
}
