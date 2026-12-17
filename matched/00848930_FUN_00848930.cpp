// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00848930(const S&) const;
};

// FUNCTION: 00848930
bool S::FUN_00848930(const S& r) const
{
    return f_0 != r.f_0;
}
