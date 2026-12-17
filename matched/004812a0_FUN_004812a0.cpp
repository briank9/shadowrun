// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004812a0(int);
};

// FUNCTION: 004812a0
S& S::FUN_004812a0(int n)
{
    f_0 += n;
    return *this;
}
