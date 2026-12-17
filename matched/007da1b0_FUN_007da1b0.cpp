// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007da1b0(const S&) const;
};

// FUNCTION: 007da1b0
bool S::FUN_007da1b0(const S& r) const
{
    return f_0 == r.f_0;
}
