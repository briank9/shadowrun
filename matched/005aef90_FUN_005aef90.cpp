// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005aef90(int);
};

// FUNCTION: 005aef90
S& S::FUN_005aef90(int n)
{
    f_0 += n;
    return *this;
}
