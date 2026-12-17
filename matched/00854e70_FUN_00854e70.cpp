// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00854e70(int);
};

// FUNCTION: 00854e70
S& S::FUN_00854e70(int n)
{
    f_0 += n;
    return *this;
}
