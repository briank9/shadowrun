// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008c6870(const S&) const;
};

// FUNCTION: 008c6870
bool S::FUN_008c6870(const S& r) const
{
    return f_0 == r.f_0;
}
