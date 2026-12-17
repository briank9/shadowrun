// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00844be0(const S&) const;
};

// FUNCTION: 00844be0
bool S::FUN_00844be0(const S& r) const
{
    return f_0 == r.f_0;
}
