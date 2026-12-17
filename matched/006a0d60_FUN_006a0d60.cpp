// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_006a0d60(const S&) const;
};

// FUNCTION: 006a0d60
bool S::FUN_006a0d60(const S& r) const
{
    return f_0 == r.f_0;
}
