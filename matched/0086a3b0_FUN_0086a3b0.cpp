// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_0086a3b0(const S&) const;
};

// FUNCTION: 0086a3b0
int S::FUN_0086a3b0(const S& r) const
{
    return f_0 - r.f_0;
}
