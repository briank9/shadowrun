// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00411580(const S&) const;
};

// FUNCTION: 00411580
bool S::FUN_00411580(const S& r) const
{
    return f_0 != r.f_0;
}
