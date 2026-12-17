// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_009825e0(const S&) const;
};

// FUNCTION: 009825e0
int S::FUN_009825e0(const S& r) const
{
    return f_0 - r.f_0;
}
