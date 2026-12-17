// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005a4820(const S&) const;
};

// FUNCTION: 005a4820
bool S::FUN_005a4820(const S& r) const
{
    return f_0 != r.f_0;
}
