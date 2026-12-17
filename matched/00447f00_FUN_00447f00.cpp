// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00447f00(const S&) const;
};

// FUNCTION: 00447f00
int S::FUN_00447f00(const S& r) const
{
    return f_0 - r.f_0;
}
