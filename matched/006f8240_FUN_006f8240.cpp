// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_006f8240(int);
};

// FUNCTION: 006f8240
S& S::FUN_006f8240(int n)
{
    f_0 += n;
    return *this;
}
