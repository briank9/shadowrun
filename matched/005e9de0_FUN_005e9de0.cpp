// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_005e9de0(const S&) const;
};

// FUNCTION: 005e9de0
int S::FUN_005e9de0(const S& r) const
{
    return f_0 - r.f_0;
}
