// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00601f60(const S&) const;
};

// FUNCTION: 00601f60
bool S::FUN_00601f60(const S& r) const
{
    return f_0 == r.f_0;
}
