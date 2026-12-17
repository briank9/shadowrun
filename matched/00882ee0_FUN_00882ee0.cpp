// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00882ee0(const S&) const;
};

// FUNCTION: 00882ee0
bool S::FUN_00882ee0(const S& r) const
{
    return f_0 != r.f_0;
}
