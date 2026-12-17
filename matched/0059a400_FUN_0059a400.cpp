// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0059a400(int);
};

// FUNCTION: 0059a400
S& S::FUN_0059a400(int n)
{
    f_0 += n;
    return *this;
}
