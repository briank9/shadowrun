// STATUS: MATCH (automatch: template itdiff)
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_005d3bd0(const S&) const;
};

// FUNCTION: 005d3bd0
int S::FUN_005d3bd0(const S& r) const
{
    return f_0 - r.f_0;
}
