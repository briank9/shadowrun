// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00582c60(int);
};

// FUNCTION: 00582c60
S& S::FUN_00582c60(int n)
{
    f_0 += n;
    return *this;
}
