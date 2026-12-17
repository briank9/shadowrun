// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007eb050(const S&) const;
};

// FUNCTION: 007eb050
bool S::FUN_007eb050(const S& r) const
{
    return f_0 != r.f_0;
}
