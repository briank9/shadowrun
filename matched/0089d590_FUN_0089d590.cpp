// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_0089d590(const S&) const;
};

// FUNCTION: 0089d590
int S::FUN_0089d590(const S& r) const
{
    return f_0 - r.f_0;
}
