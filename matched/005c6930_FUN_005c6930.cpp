// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_005c6930(const S&) const;
};

// FUNCTION: 005c6930
int S::FUN_005c6930(const S& r) const
{
    return f_0 - r.f_0;
}
