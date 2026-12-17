// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005b4910(int);
};

// FUNCTION: 005b4910
S& S::FUN_005b4910(int n)
{
    f_0 += n;
    return *this;
}
