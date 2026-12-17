// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00750fe0(const S&) const;
};

// FUNCTION: 00750fe0
int S::FUN_00750fe0(const S& r) const
{
    return f_0 - r.f_0;
}
