// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00601f40(int);
};

// FUNCTION: 00601f40
S& S::FUN_00601f40(int n)
{
    f_0 += n;
    return *this;
}
