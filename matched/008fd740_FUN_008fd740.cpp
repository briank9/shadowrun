// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_008fd740(const S&) const;
};

// FUNCTION: 008fd740
int S::FUN_008fd740(const S& r) const
{
    return f_0 - r.f_0;
}
