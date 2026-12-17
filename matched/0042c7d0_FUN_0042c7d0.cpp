// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0042c7d0(const S&) const;
};

// FUNCTION: 0042c7d0
bool S::FUN_0042c7d0(const S& r) const
{
    return f_0 == r.f_0;
}
