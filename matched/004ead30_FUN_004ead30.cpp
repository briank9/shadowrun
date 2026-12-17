// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004ead30(const S&) const;
};

// FUNCTION: 004ead30
bool S::FUN_004ead30(const S& r) const
{
    return f_0 == r.f_0;
}
