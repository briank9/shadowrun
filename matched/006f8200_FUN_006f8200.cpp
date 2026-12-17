// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_006f8200(const S&) const;
};

// FUNCTION: 006f8200
int S::FUN_006f8200(const S& r) const
{
    return f_0 - r.f_0;
}
