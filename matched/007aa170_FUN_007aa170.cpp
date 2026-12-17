// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007aa170(const S&) const;
};

// FUNCTION: 007aa170
bool S::FUN_007aa170(const S& r) const
{
    return f_0 != r.f_0;
}
