// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004ef560(int);
};

// FUNCTION: 004ef560
S& S::FUN_004ef560(int n)
{
    f_0 += n;
    return *this;
}
