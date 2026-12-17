// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008c6a80(const S&) const;
};

// FUNCTION: 008c6a80
bool S::FUN_008c6a80(const S& r) const
{
    return f_0 != r.f_0;
}
