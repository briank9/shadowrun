// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00602540(int);
};

// FUNCTION: 00602540
S& S::FUN_00602540(int n)
{
    f_0 += n;
    return *this;
}
