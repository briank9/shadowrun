// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0093bd10(int);
};

// FUNCTION: 0093bd10
S& S::FUN_0093bd10(int n)
{
    f_0 += n;
    return *this;
}
