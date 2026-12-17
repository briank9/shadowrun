// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00770400(int);
};

// FUNCTION: 00770400
S& S::FUN_00770400(int n)
{
    f_0 += n;
    return *this;
}
