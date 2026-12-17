// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_006f7a00(const S&) const;
};

// FUNCTION: 006f7a00
int S::FUN_006f7a00(const S& r) const
{
    return f_0 - r.f_0;
}
