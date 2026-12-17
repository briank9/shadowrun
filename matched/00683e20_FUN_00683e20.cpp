// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_00683e20(const S&) const;
};

// FUNCTION: 00683e20
int S::FUN_00683e20(const S& r) const
{
    return f_0 - r.f_0;
}
