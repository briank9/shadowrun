// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00414a10(const S&) const;
};

// FUNCTION: 00414a10
bool S::FUN_00414a10(const S& r) const
{
    return f_0 != r.f_0;
}
