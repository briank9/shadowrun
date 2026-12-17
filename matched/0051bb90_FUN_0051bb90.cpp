// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0051bb90(const S&) const;
};

// FUNCTION: 0051bb90
bool S::FUN_0051bb90(const S& r) const
{
    return f_0 != r.f_0;
}
