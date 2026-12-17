// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_006f8210(const S&) const;
};

// FUNCTION: 006f8210
int S::FUN_006f8210(const S& r) const
{
    return f_0 - r.f_0;
}
