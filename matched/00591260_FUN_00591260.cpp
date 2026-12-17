// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00591260(const S&) const;
};

// FUNCTION: 00591260
bool S::FUN_00591260(const S& r) const
{
    return f_0 != r.f_0;
}
