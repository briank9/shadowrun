// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00438850(int);
};

// FUNCTION: 00438850
S& S::FUN_00438850(int n)
{
    f_0 += n;
    return *this;
}
