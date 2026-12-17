// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008fce30(const S&) const;
};

// FUNCTION: 008fce30
bool S::FUN_008fce30(const S& r) const
{
    return f_0 == r.f_0;
}
