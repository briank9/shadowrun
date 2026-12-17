// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00442610(const S&) const;
};

// FUNCTION: 00442610
bool S::FUN_00442610(const S& r) const
{
    return f_0 != r.f_0;
}
