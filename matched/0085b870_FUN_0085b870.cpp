// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0085b870(const S&) const;
};

// FUNCTION: 0085b870
bool S::FUN_0085b870(const S& r) const
{
    return f_0 == r.f_0;
}
