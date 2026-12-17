// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00973000(const S&) const;
};

// FUNCTION: 00973000
bool S::FUN_00973000(const S& r) const
{
    return f_0 == r.f_0;
}
