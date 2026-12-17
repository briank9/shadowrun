// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00683cf0(const S&) const;
};

// FUNCTION: 00683cf0
bool S::FUN_00683cf0(const S& r) const
{
    return f_0 != r.f_0;
}
