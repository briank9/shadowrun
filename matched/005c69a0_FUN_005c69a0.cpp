// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005c69a0(const S&) const;
};

// FUNCTION: 005c69a0
bool S::FUN_005c69a0(const S& r) const
{
    return f_0 == r.f_0;
}
