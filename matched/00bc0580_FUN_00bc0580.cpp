// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_00bc0580(const S&) const;
};

// FUNCTION: 00bc0580
int S::FUN_00bc0580(const S& r) const
{
    return f_0 - r.f_0;
}
