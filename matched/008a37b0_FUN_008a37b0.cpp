// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_008a37b0(const S&) const;
};

// FUNCTION: 008a37b0
int S::FUN_008a37b0(const S& r) const
{
    return f_0 - r.f_0;
}
