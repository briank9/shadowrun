// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008c68d0(int);
};

// FUNCTION: 008c68d0
S& S::FUN_008c68d0(int n)
{
    f_0 += n;
    return *this;
}
