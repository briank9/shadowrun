// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007eb090(const S&) const;
};

// FUNCTION: 007eb090
bool S::FUN_007eb090(const S& r) const
{
    return f_0 != r.f_0;
}
