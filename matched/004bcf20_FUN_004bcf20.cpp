// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004bcf20(const S&) const;
};

// FUNCTION: 004bcf20
bool S::FUN_004bcf20(const S& r) const
{
    return f_0 != r.f_0;
}
