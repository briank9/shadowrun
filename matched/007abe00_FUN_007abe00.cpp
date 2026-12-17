// STATUS: MATCH (automatch: template itdiff)
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_007abe00(const S&) const;
};

// FUNCTION: 007abe00
int S::FUN_007abe00(const S& r) const
{
    return f_0 - r.f_0;
}
