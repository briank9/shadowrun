// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_0091f640(const S&) const;
};

// FUNCTION: 0091f640
int S::FUN_0091f640(const S& r) const
{
    return f_0 - r.f_0;
}
