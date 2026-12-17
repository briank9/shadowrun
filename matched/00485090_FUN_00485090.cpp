// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00485090(const S&) const;
};

// FUNCTION: 00485090
bool S::FUN_00485090(const S& r) const
{
    return f_0 != r.f_0;
}
