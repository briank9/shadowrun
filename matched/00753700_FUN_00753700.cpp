// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00753700(const S&) const;
};

// FUNCTION: 00753700
bool S::FUN_00753700(const S& r) const
{
    return f_0 != r.f_0;
}
