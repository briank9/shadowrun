// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_0051b950(const S&) const;
};

// FUNCTION: 0051b950
int S::FUN_0051b950(const S& r) const
{
    return f_0 - r.f_0;
}
