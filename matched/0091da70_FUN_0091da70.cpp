// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0091da70(int);
};

// FUNCTION: 0091da70
S& S::FUN_0091da70(int n)
{
    f_0 += n;
    return *this;
}
