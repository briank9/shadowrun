// STATUS: MATCH (automatch: template itdiff)
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_0078c430(const S&) const;
};

// FUNCTION: 0078c430
int S::FUN_0078c430(const S& r) const
{
    return f_0 - r.f_0;
}
