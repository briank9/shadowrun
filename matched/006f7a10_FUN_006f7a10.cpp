// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_006f7a10(int);
};

// FUNCTION: 006f7a10
S& S::FUN_006f7a10(int n)
{
    f_0 += n;
    return *this;
}
