// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00945bd0(const S&) const;
};

// FUNCTION: 00945bd0
int S::FUN_00945bd0(const S& r) const
{
    return f_0 - r.f_0;
}
