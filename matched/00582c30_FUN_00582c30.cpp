// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00582c30(const S&) const;
};

// FUNCTION: 00582c30
int S::FUN_00582c30(const S& r) const
{
    return f_0 - r.f_0;
}
