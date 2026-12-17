// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004482f0(const S&) const;
};

// FUNCTION: 004482f0
bool S::FUN_004482f0(const S& r) const
{
    return f_0 != r.f_0;
}
