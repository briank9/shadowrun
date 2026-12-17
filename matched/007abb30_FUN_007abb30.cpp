// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007abb30(const S&) const;
};

// FUNCTION: 007abb30
bool S::FUN_007abb30(const S& r) const
{
    return f_0 != r.f_0;
}
