// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00743a90(const S&) const;
};

// FUNCTION: 00743a90
int S::FUN_00743a90(const S& r) const
{
    return f_0 - r.f_0;
}
