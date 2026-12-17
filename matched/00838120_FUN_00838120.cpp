// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00838120(const S&) const;
};

// FUNCTION: 00838120
bool S::FUN_00838120(const S& r) const
{
    return f_0 == r.f_0;
}
