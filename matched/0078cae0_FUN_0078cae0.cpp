// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0078cae0(const S&) const;
};

// FUNCTION: 0078cae0
bool S::FUN_0078cae0(const S& r) const
{
    return f_0 != r.f_0;
}
