// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00637c40(const S&) const;
};

// FUNCTION: 00637c40
bool S::FUN_00637c40(const S& r) const
{
    return f_0 != r.f_0;
}
