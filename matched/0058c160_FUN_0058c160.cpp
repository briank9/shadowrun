// STATUS: MATCH (automatch: template itdiff)
struct S {
    __int64* f_0;
    int FUN_0058c160(const S&) const;
};

// FUNCTION: 0058c160
int S::FUN_0058c160(const S& r) const
{
    return f_0 - r.f_0;
}
