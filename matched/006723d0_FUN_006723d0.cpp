// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_006723d0(const S&) const;
};

// FUNCTION: 006723d0
bool S::FUN_006723d0(const S& r) const
{
    return f_0 != r.f_0;
}
