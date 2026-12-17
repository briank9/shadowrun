// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008383f0(const S&) const;
};

// FUNCTION: 008383f0
bool S::FUN_008383f0(const S& r) const
{
    return f_0 != r.f_0;
}
