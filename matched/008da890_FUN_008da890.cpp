// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008da890(int);
};

// FUNCTION: 008da890
S& S::FUN_008da890(int n)
{
    f_0 += n;
    return *this;
}
