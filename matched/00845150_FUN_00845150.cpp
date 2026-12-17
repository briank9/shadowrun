// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00845150(const S&) const;
};

// FUNCTION: 00845150
bool S::FUN_00845150(const S& r) const
{
    return f_0 != r.f_0;
}
