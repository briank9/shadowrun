// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00639a30(const S&) const;
};

// FUNCTION: 00639a30
bool S::FUN_00639a30(const S& r) const
{
    return f_0 == r.f_0;
}
