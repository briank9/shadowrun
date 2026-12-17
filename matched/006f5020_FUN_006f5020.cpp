// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_006f5020(const S&) const;
};

// FUNCTION: 006f5020
bool S::FUN_006f5020(const S& r) const
{
    return f_0 == r.f_0;
}
