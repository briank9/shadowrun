// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008ac320(int);
};

// FUNCTION: 008ac320
S& S::FUN_008ac320(int n)
{
    f_0 += n;
    return *this;
}
