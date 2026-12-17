// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_0045d820(const S&) const;
};

// FUNCTION: 0045d820
int S::FUN_0045d820(const S& r) const
{
    return f_0 - r.f_0;
}
