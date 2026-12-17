// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0059e010(const S&) const;
};

// FUNCTION: 0059e010
bool S::FUN_0059e010(const S& r) const
{
    return f_0 != r.f_0;
}
