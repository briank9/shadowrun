// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0052c8d0(const S&) const;
};

// FUNCTION: 0052c8d0
bool S::FUN_0052c8d0(const S& r) const
{
    return f_0 != r.f_0;
}
