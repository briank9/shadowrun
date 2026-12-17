// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_008c6b40(const S&) const;
};

// FUNCTION: 008c6b40
int S::FUN_008c6b40(const S& r) const
{
    return f_0 - r.f_0;
}
