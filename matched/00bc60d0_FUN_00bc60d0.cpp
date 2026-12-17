// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00bc60d0(const S&) const;
};

// FUNCTION: 00bc60d0
bool S::FUN_00bc60d0(const S& r) const
{
    return f_0 == r.f_0;
}
