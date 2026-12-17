// STATUS: MATCH (automatch: template itdiff)
struct E { char b[32]; };
struct S {
    E* f_0;
    int FUN_0089f4e0(const S&) const;
};

// FUNCTION: 0089f4e0
int S::FUN_0089f4e0(const S& r) const
{
    return f_0 - r.f_0;
}
