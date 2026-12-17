// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00bcd760(const S&) const;
};

// FUNCTION: 00bcd760
bool S::FUN_00bcd760(const S& r) const
{
    return f_0 == r.f_0;
}
