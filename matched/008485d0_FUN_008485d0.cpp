// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008485d0(int);
};

// FUNCTION: 008485d0
S& S::FUN_008485d0(int n)
{
    f_0 += n;
    return *this;
}
