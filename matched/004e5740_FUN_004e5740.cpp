// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004e5740(int);
};

// FUNCTION: 004e5740
S& S::FUN_004e5740(int n)
{
    f_0 += n;
    return *this;
}
