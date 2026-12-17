// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00618580(const S&) const;
};

// FUNCTION: 00618580
bool S::FUN_00618580(const S& r) const
{
    return f_0 != r.f_0;
}
