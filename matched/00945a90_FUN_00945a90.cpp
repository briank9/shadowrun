// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00945a90(int);
};

// FUNCTION: 00945a90
S& S::FUN_00945a90(int n)
{
    f_0 += n;
    return *this;
}
