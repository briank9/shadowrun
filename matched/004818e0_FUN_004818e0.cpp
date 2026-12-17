// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004818e0(int);
};

// FUNCTION: 004818e0
S& S::FUN_004818e0(int n)
{
    f_0 += n;
    return *this;
}
