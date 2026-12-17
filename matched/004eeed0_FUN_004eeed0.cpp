// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_004eeed0(const S&) const;
};

// FUNCTION: 004eeed0
int S::FUN_004eeed0(const S& r) const
{
    return f_0 - r.f_0;
}
