// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00854580(int);
};

// FUNCTION: 00854580
S& S::FUN_00854580(int n)
{
    f_0 += n;
    return *this;
}
