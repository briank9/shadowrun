// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0071ec90(const S&) const;
};

// FUNCTION: 0071ec90
bool S::FUN_0071ec90(const S& r) const
{
    return f_0 != r.f_0;
}
