// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00438760(const S&) const;
};

// FUNCTION: 00438760
int S::FUN_00438760(const S& r) const
{
    return f_0 - r.f_0;
}
