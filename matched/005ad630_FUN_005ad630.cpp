// STATUS: MATCH (automatch: template itdiff)
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_005ad630(const S&) const;
};

// FUNCTION: 005ad630
int S::FUN_005ad630(const S& r) const
{
    return f_0 - r.f_0;
}
