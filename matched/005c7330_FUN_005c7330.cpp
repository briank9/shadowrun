// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_005c7330(const S&) const;
};

// FUNCTION: 005c7330
int S::FUN_005c7330(const S& r) const
{
    return f_0 - r.f_0;
}
