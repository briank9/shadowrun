// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00531540(const S&) const;
};

// FUNCTION: 00531540
bool S::FUN_00531540(const S& r) const
{
    return f_0 == r.f_0;
}
