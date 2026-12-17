// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004393c0(int);
};

// FUNCTION: 004393c0
S& S::FUN_004393c0(int n)
{
    f_0 += n;
    return *this;
}
