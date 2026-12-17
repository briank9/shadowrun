// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008ae6c0(int);
};

// FUNCTION: 008ae6c0
S& S::FUN_008ae6c0(int n)
{
    f_0 += n;
    return *this;
}
