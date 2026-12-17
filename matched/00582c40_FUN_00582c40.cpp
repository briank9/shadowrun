// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00582c40(int);
};

// FUNCTION: 00582c40
S& S::FUN_00582c40(int n)
{
    f_0 += n;
    return *this;
}
