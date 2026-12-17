// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00583180(const S&) const;
};

// FUNCTION: 00583180
int S::FUN_00583180(const S& r) const
{
    return f_0 - r.f_0;
}
