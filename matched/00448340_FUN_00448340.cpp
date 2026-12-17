// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00448340(const S&) const;
};

// FUNCTION: 00448340
bool S::FUN_00448340(const S& r) const
{
    return f_0 != r.f_0;
}
