// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008a3f10(const S&) const;
};

// FUNCTION: 008a3f10
bool S::FUN_008a3f10(const S& r) const
{
    return f_0 != r.f_0;
}
