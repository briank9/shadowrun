// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_005d9c50(const S&) const;
};

// FUNCTION: 005d9c50
int S::FUN_005d9c50(const S& r) const
{
    return f_0 - r.f_0;
}
