// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008dbc90(int);
};

// FUNCTION: 008dbc90
S& S::FUN_008dbc90(int n)
{
    f_0 += n;
    return *this;
}
