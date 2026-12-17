// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0058c090(const S&) const;
};

// FUNCTION: 0058c090
bool S::FUN_0058c090(const S& r) const
{
    return f_0 == r.f_0;
}
