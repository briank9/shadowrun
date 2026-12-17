// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004985f0(const S&) const;
};

// FUNCTION: 004985f0
bool S::FUN_004985f0(const S& r) const
{
    return f_0 != r.f_0;
}
