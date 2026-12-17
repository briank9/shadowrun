// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0086a180(const S&) const;
};

// FUNCTION: 0086a180
bool S::FUN_0086a180(const S& r) const
{
    return f_0 != r.f_0;
}
