// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007a9ca0(const S&) const;
};

// FUNCTION: 007a9ca0
bool S::FUN_007a9ca0(const S& r) const
{
    return f_0 == r.f_0;
}
