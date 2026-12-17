// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_009730c0(const S&) const;
};

// FUNCTION: 009730c0
int S::FUN_009730c0(const S& r) const
{
    return f_0 - r.f_0;
}
