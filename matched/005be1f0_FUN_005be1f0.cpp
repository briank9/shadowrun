// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_005be1f0(const S&) const;
};

// FUNCTION: 005be1f0
int S::FUN_005be1f0(const S& r) const
{
    return f_0 - r.f_0;
}
