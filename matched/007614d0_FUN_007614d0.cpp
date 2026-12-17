// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_007614d0(const S&) const;
};

// FUNCTION: 007614d0
int S::FUN_007614d0(const S& r) const
{
    return f_0 - r.f_0;
}
