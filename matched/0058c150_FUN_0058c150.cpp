// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_0058c150(const S&) const;
};

// FUNCTION: 0058c150
int S::FUN_0058c150(const S& r) const
{
    return f_0 - r.f_0;
}
