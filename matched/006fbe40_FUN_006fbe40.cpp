// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_006fbe40(const S&) const;
};

// FUNCTION: 006fbe40
bool S::FUN_006fbe40(const S& r) const
{
    return f_0 == r.f_0;
}
