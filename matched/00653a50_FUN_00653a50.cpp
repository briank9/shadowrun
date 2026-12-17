// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00653a50(const S&) const;
};

// FUNCTION: 00653a50
bool S::FUN_00653a50(const S& r) const
{
    return f_0 != r.f_0;
}
