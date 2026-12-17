// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0045ffe0(const S&) const;
};

// FUNCTION: 0045ffe0
bool S::FUN_0045ffe0(const S& r) const
{
    return f_0 != r.f_0;
}
