// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0065eec0(const S&) const;
};

// FUNCTION: 0065eec0
bool S::FUN_0065eec0(const S& r) const
{
    return f_0 != r.f_0;
}
