// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005bb240(const S&) const;
};

// FUNCTION: 005bb240
bool S::FUN_005bb240(const S& r) const
{
    return f_0 == r.f_0;
}
