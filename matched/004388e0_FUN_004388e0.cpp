// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004388e0(int);
};

// FUNCTION: 004388e0
S& S::FUN_004388e0(int n)
{
    f_0 += n;
    return *this;
}
