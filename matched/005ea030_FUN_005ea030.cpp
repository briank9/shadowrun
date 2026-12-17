// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_005ea030(const S&) const;
};

// FUNCTION: 005ea030
int S::FUN_005ea030(const S& r) const
{
    return f_0 - r.f_0;
}
