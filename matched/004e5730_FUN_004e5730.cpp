// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_004e5730(const S&) const;
};

// FUNCTION: 004e5730
int S::FUN_004e5730(const S& r) const
{
    return f_0 - r.f_0;
}
