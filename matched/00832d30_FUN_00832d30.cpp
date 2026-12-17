// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00832d30(int);
};

// FUNCTION: 00832d30
S& S::FUN_00832d30(int n)
{
    f_0 += n;
    return *this;
}
