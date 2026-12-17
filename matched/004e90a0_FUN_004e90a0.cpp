// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004e90a0(const S&) const;
};

// FUNCTION: 004e90a0
bool S::FUN_004e90a0(const S& r) const
{
    return f_0 != r.f_0;
}
