// STATUS: MATCH (automatch: template itdiff)
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_00845210(const S&) const;
};

// FUNCTION: 00845210
int S::FUN_00845210(const S& r) const
{
    return f_0 - r.f_0;
}
