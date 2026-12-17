// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_00854e00(const S&) const;
};

// FUNCTION: 00854e00
int S::FUN_00854e00(const S& r) const
{
    return f_0 - r.f_0;
}
