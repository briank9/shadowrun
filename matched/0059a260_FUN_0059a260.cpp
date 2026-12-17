// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0059a260(int);
};

// FUNCTION: 0059a260
S& S::FUN_0059a260(int n)
{
    f_0 += n;
    return *this;
}
