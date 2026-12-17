// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0085b810(const S&) const;
};

// FUNCTION: 0085b810
bool S::FUN_0085b810(const S& r) const
{
    return f_0 == r.f_0;
}
