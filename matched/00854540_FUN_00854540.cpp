// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00854540(const S&) const;
};

// FUNCTION: 00854540
int S::FUN_00854540(const S& r) const
{
    return f_0 - r.f_0;
}
