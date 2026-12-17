// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00439230(const S&) const;
};

// FUNCTION: 00439230
int S::FUN_00439230(const S& r) const
{
    return f_0 - r.f_0;
}
