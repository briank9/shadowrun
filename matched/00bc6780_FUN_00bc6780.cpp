// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00bc6780(int);
};

// FUNCTION: 00bc6780
S& S::FUN_00bc6780(int n)
{
    f_0 += n;
    return *this;
}
