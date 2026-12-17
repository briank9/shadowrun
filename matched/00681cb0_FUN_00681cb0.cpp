// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_00681cb0(const S&) const;
};

// FUNCTION: 00681cb0
int S::FUN_00681cb0(const S& r) const
{
    return f_0 - r.f_0;
}
