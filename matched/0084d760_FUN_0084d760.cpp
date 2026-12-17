// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0084d760(int);
};

// FUNCTION: 0084d760
S& S::FUN_0084d760(int n)
{
    f_0 += n;
    return *this;
}
