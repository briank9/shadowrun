// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0077d2d0(int);
};

// FUNCTION: 0077d2d0
S& S::FUN_0077d2d0(int n)
{
    f_0 += n;
    return *this;
}
