// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004b6870(const S&) const;
};

// FUNCTION: 004b6870
bool S::FUN_004b6870(const S& r) const
{
    return f_0 != r.f_0;
}
