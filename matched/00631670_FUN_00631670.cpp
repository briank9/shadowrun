// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00631670(const S&) const;
};

// FUNCTION: 00631670
bool S::FUN_00631670(const S& r) const
{
    return f_0 == r.f_0;
}
