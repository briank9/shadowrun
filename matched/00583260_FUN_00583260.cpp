// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00583260(int);
};

// FUNCTION: 00583260
S& S::FUN_00583260(int n)
{
    f_0 += n;
    return *this;
}
