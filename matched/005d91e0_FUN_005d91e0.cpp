// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_005d91e0(const S&) const;
};

// FUNCTION: 005d91e0
int S::FUN_005d91e0(const S& r) const
{
    return f_0 - r.f_0;
}
