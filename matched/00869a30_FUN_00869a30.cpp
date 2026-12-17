// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00869a30(const S&) const;
};

// FUNCTION: 00869a30
bool S::FUN_00869a30(const S& r) const
{
    return f_0 == r.f_0;
}
