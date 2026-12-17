// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005a3b40(const S&) const;
};

// FUNCTION: 005a3b40
bool S::FUN_005a3b40(const S& r) const
{
    return f_0 == r.f_0;
}
