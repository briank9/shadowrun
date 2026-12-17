// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005bf410(const S&) const;
};

// FUNCTION: 005bf410
bool S::FUN_005bf410(const S& r) const
{
    return f_0 != r.f_0;
}
