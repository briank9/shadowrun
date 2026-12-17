// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_007da200(const S&) const;
};

// FUNCTION: 007da200
int S::FUN_007da200(const S& r) const
{
    return f_0 - r.f_0;
}
