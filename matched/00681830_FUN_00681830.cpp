// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00681830(const S&) const;
};

// FUNCTION: 00681830
bool S::FUN_00681830(const S& r) const
{
    return f_0 != r.f_0;
}
