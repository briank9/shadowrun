// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0071ee70(int);
};

// FUNCTION: 0071ee70
S& S::FUN_0071ee70(int n)
{
    f_0 += n;
    return *this;
}
