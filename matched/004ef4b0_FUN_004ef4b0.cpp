// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_004ef4b0(const S&) const;
};

// FUNCTION: 004ef4b0
int S::FUN_004ef4b0(const S& r) const
{
    return f_0 - r.f_0;
}
