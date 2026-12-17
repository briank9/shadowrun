// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00845200(const S&) const;
};

// FUNCTION: 00845200
int S::FUN_00845200(const S& r) const
{
    return f_0 - r.f_0;
}
