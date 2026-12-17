// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004ee410(const S&) const;
};

// FUNCTION: 004ee410
bool S::FUN_004ee410(const S& r) const
{
    return f_0 != r.f_0;
}
