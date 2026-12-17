// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00854e10(const S&) const;
};

// FUNCTION: 00854e10
int S::FUN_00854e10(const S& r) const
{
    return f_0 - r.f_0;
}
