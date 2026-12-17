// STATUS: MATCH (automatch: template itdiff)
struct E { char b[32]; };
struct S {
    E* f_0;
    int FUN_005d1c10(const S&) const;
};

// FUNCTION: 005d1c10
int S::FUN_005d1c10(const S& r) const
{
    return f_0 - r.f_0;
}
