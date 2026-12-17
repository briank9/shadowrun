// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_00bd5c70(int);
};

// FUNCTION: 00bd5c70
S& S::FUN_00bd5c70(int n)
{
    f_0 += n;
    return *this;
}
