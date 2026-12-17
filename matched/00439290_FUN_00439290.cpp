// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00439290(const S&) const;
};

// FUNCTION: 00439290
int S::FUN_00439290(const S& r) const
{
    return f_0 - r.f_0;
}
