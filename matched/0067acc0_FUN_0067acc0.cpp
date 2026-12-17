// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0067acc0(const S&) const;
};

// FUNCTION: 0067acc0
bool S::FUN_0067acc0(const S& r) const
{
    return f_0 != r.f_0;
}
