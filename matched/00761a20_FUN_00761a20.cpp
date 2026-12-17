// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00761a20(const S&) const;
};

// FUNCTION: 00761a20
int S::FUN_00761a20(const S& r) const
{
    return f_0 - r.f_0;
}
