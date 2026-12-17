// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00562b80(const S&) const;
};

// FUNCTION: 00562b80
bool S::FUN_00562b80(const S& r) const
{
    return f_0 != r.f_0;
}
