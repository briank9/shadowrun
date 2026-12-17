// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008abea0(const S&) const;
};

// FUNCTION: 008abea0
bool S::FUN_008abea0(const S& r) const
{
    return f_0 == r.f_0;
}
