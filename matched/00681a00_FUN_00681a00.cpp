// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00681a00(const S&) const;
};

// FUNCTION: 00681a00
bool S::FUN_00681a00(const S& r) const
{
    return f_0 == r.f_0;
}
