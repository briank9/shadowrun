// STATUS: MATCH (automatch: template itdiff)
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_008b6450(const S&) const;
};

// FUNCTION: 008b6450
int S::FUN_008b6450(const S& r) const
{
    return f_0 - r.f_0;
}
