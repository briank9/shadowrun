// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005b4850(const S&) const;
};

// FUNCTION: 005b4850
bool S::FUN_005b4850(const S& r) const
{
    return f_0 == r.f_0;
}
