// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00447f60(int);
};

// FUNCTION: 00447f60
S& S::FUN_00447f60(int n)
{
    f_0 += n;
    return *this;
}
