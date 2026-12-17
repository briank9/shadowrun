// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_006f5070(const S&) const;
};

// FUNCTION: 006f5070
int S::FUN_006f5070(const S& r) const
{
    return f_0 - r.f_0;
}
