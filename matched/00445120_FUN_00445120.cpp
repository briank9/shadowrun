// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00445120(const S&) const;
};

// FUNCTION: 00445120
bool S::FUN_00445120(const S& r) const
{
    return f_0 != r.f_0;
}
