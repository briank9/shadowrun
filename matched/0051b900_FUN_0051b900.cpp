// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0051b900(const S&) const;
};

// FUNCTION: 0051b900
bool S::FUN_0051b900(const S& r) const
{
    return f_0 == r.f_0;
}
