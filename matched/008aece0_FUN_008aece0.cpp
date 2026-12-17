// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008aece0(int);
};

// FUNCTION: 008aece0
S& S::FUN_008aece0(int n)
{
    f_0 += n;
    return *this;
}
