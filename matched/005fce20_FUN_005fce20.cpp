// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005fce20(const S&) const;
};

// FUNCTION: 005fce20
bool S::FUN_005fce20(const S& r) const
{
    return f_0 == r.f_0;
}
