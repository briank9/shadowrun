// STATUS: MATCH (automatch: template itdiff)
struct E { char b[32]; };
struct S {
    E* f_0;
    int FUN_0089fb80(const S&) const;
};

// FUNCTION: 0089fb80
int S::FUN_0089fb80(const S& r) const
{
    return f_0 - r.f_0;
}
