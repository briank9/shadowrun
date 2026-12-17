// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008435e0(int);
};

// FUNCTION: 008435e0
S& S::FUN_008435e0(int n)
{
    f_0 += n;
    return *this;
}
