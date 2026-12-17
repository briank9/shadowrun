// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00771fb0(int);
};

// FUNCTION: 00771fb0
S& S::FUN_00771fb0(int n)
{
    f_0 += n;
    return *this;
}
