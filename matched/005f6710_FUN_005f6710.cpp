// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_005f6710(const S&) const;
};

// FUNCTION: 005f6710
int S::FUN_005f6710(const S& r) const
{
    return f_0 - r.f_0;
}
