// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00bc0500(const S&) const;
};

// FUNCTION: 00bc0500
bool S::FUN_00bc0500(const S& r) const
{
    return f_0 != r.f_0;
}
