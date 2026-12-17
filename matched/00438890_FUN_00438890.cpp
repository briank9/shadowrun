// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00438890(int);
};

// FUNCTION: 00438890
S& S::FUN_00438890(int n)
{
    f_0 += n;
    return *this;
}
