// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005f6770(int);
};

// FUNCTION: 005f6770
S& S::FUN_005f6770(int n)
{
    f_0 += n;
    return *this;
}
