// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00659660(const S&) const;
};

// FUNCTION: 00659660
bool S::FUN_00659660(const S& r) const
{
    return f_0 != r.f_0;
}
