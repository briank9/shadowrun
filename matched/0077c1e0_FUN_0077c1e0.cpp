// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0077c1e0(const S&) const;
};

// FUNCTION: 0077c1e0
bool S::FUN_0077c1e0(const S& r) const
{
    return f_0 != r.f_0;
}
