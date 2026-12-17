// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004eeef0(int);
};

// FUNCTION: 004eeef0
S& S::FUN_004eeef0(int n)
{
    f_0 += n;
    return *this;
}
