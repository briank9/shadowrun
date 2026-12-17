// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00848a70(const S&) const;
};

// FUNCTION: 00848a70
int S::FUN_00848a70(const S& r) const
{
    return f_0 - r.f_0;
}
