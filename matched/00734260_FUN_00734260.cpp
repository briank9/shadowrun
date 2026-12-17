// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00734260(const S&) const;
};

// FUNCTION: 00734260
int S::FUN_00734260(const S& r) const
{
    return f_0 - r.f_0;
}
