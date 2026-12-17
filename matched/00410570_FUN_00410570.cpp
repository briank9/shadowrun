// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00410570(const S&) const;
};

// FUNCTION: 00410570
bool S::FUN_00410570(const S& r) const
{
    return f_0 != r.f_0;
}
