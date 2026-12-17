// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00439390(int);
};

// FUNCTION: 00439390
S& S::FUN_00439390(int n)
{
    f_0 += n;
    return *this;
}
