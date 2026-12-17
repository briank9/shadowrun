// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_005b48d0(const S&) const;
};

// FUNCTION: 005b48d0
int S::FUN_005b48d0(const S& r) const
{
    return f_0 - r.f_0;
}
