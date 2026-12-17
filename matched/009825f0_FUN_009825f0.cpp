// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_009825f0(int);
};

// FUNCTION: 009825f0
S& S::FUN_009825f0(int n)
{
    f_0 += n;
    return *this;
}
