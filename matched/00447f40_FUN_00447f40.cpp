// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00447f40(int);
};

// FUNCTION: 00447f40
S& S::FUN_00447f40(int n)
{
    f_0 += n;
    return *this;
}
