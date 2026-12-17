// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_0052c5e0(const S&) const;
};

// FUNCTION: 0052c5e0
int S::FUN_0052c5e0(const S& r) const
{
    return f_0 - r.f_0;
}
