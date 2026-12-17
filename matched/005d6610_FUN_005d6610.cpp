// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005d6610(const S&) const;
};

// FUNCTION: 005d6610
bool S::FUN_005d6610(const S& r) const
{
    return f_0 == r.f_0;
}
