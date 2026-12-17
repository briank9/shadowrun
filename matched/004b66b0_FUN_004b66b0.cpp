// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004b66b0(const S&) const;
};

// FUNCTION: 004b66b0
bool S::FUN_004b66b0(const S& r) const
{
    return f_0 == r.f_0;
}
