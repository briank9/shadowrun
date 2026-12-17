// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00438870(int);
};

// FUNCTION: 00438870
S& S::FUN_00438870(int n)
{
    f_0 += n;
    return *this;
}
