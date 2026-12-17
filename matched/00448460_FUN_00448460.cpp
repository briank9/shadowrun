// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00448460(const S&) const;
};

// FUNCTION: 00448460
int S::FUN_00448460(const S& r) const
{
    return f_0 - r.f_0;
}
