// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004d3750(const S&) const;
};

// FUNCTION: 004d3750
bool S::FUN_004d3750(const S& r) const
{
    return f_0 != r.f_0;
}
