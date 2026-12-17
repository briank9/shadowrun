// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00637d50(const S&) const;
};

// FUNCTION: 00637d50
bool S::FUN_00637d50(const S& r) const
{
    return f_0 != r.f_0;
}
