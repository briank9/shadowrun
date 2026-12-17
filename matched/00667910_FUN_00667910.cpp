// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00667910(const S&) const;
};

// FUNCTION: 00667910
bool S::FUN_00667910(const S& r) const
{
    return f_0 != r.f_0;
}
