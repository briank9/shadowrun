// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0058c180(int);
};

// FUNCTION: 0058c180
S& S::FUN_0058c180(int n)
{
    f_0 += n;
    return *this;
}
