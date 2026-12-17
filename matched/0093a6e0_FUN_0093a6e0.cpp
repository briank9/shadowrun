// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0093a6e0(const S&) const;
};

// FUNCTION: 0093a6e0
bool S::FUN_0093a6e0(const S& r) const
{
    return f_0 != r.f_0;
}
