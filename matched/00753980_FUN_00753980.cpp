// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00753980(const S&) const;
};

// FUNCTION: 00753980
int S::FUN_00753980(const S& r) const
{
    return f_0 - r.f_0;
}
